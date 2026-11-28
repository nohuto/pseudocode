/*
 * XREFs of sub_1804A54E8 @ 0x1804A54E8
 * Callers:
 *     sub_1804A565C @ 0x1804A565C (sub_1804A565C.c)
 *     unknown_libname_899 @ 0x1804A5990 (unknown_libname_899.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ****__fastcall sub_1804A54E8(void (__fastcall ****lpMem)(_QWORD)))(_QWORD)
{
  void (__fastcall ***v2)(_QWORD); // rcx

  *lpMem = (void (__fastcall ***)(_QWORD))&off_1805EE860;
  (**lpMem[2])(lpMem[2]);
  v2 = lpMem[1];
  if ( v2 )
  {
    lpMem[1] = 0LL;
    (*v2)[2](v2);
  }
  sub_18011498C(lpMem);
  return lpMem;
}
