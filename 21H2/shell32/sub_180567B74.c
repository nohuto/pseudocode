/*
 * XREFs of sub_180567B74 @ 0x180567B74
 * Callers:
 *     sub_1805670F0 @ 0x1805670F0 (sub_1805670F0.c)
 *     sub_1805671A0 @ 0x1805671A0 (sub_1805671A0.c)
 *     sub_180567580 @ 0x180567580 (sub_180567580.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180567B74(__int64 a1)
{
  __int64 v1; // rbx
  ITypeLib *v2; // rcx
  ITypeLib *pptlib; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1 + 32;
  if ( *(_QWORD *)(a1 + 32) )
    return 1LL;
  if ( LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib) >= 0 )
  {
    ((void (__fastcall *)(ITypeLib *, const IID *, __int64))pptlib->lpVtbl[2].QueryInterface)(
      pptlib,
      &stru_18061A638,
      v1);
    v2 = pptlib;
    pptlib = 0LL;
    if ( v2 )
      ((void (__fastcall *)(ITypeLib *))v2->lpVtbl->Release)(v2);
    return 1LL;
  }
  return 0LL;
}
