/*
 * XREFs of ??1CoreException@bond@@UEAA@XZ @ 0x180046708
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall bond::CoreException::~CoreException(bond::CoreException *this)
{
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::~string((char *)this + 24);
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((char *)this + 8);
}
