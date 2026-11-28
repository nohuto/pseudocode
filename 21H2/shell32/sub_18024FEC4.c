/*
 * XREFs of sub_18024FEC4 @ 0x18024FEC4
 * Callers:
 *     SHGetLocalizedName @ 0x1802510C0 (SHGetLocalizedName.c)
 *     SHELL32_946 @ 0x180251170 (SHELL32_946.c)
 *     SHRemoveLocalizedName @ 0x180251940 (SHRemoveLocalizedName.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024EC3C @ 0x18024EC3C (sub_18024EC3C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18024FEC4(PCWSTR pszPath, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  pbc = 0LL;
  v5 = sub_18024EC3C((__int64)pszPath, a2, &pbc);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = SHCreateItemFromParsingName(pszPath, pbc, &riid, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_180677BA8,
             &unk_180652B40,
             a3);
    sub_180006170((__int64 *)&ppv);
  }
  sub_1800056F0((__int64 *)&pbc);
  return (unsigned int)v5;
}
