/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800467C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     _o___std_exception_copy_0 @ 0x180226A8E (_o___std_exception_copy_0.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((char *)a2 + 8);
  std::string::string((char *)this + 24, (char *)a2 + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
