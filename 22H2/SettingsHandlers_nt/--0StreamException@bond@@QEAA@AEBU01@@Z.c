/*
 * XREFs of ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x180046758
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     _o___std_exception_copy_0 @ 0x180226A8E (_o___std_exception_copy_0.c)
 */

// Hidden C++ exception states: #wind=1
bond::StreamException *__fastcall bond::StreamException::StreamException(
        bond::StreamException *this,
        const struct bond::StreamException *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((char *)a2 + 8);
  std::string::string((char *)this + 24, (char *)a2 + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
