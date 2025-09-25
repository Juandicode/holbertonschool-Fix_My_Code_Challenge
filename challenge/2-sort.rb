#!/usr/bin/env ruby
# Sort numeric CLI args ascending, one per line (ignore non-numeric)
nums = ARGV.filter { |a| a =~ /\A[+-]?\d+\z/ }.map!(&:to_i).sort
nums.each { |x| puts x }
