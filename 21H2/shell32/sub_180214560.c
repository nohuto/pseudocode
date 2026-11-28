/*
 * XREFs of sub_180214560 @ 0x180214560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180214560(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  int v4; // ebx
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 552) )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v4 = SHELL32_818_0(&pszStart, &pszStart, (__int64)&xmmword_180622258, 0, a2, (IID *)&stru_180634838, &ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 552) + 88LL))(*(_QWORD *)(a1 + 552), ppv);
    sub_18001757C((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}
