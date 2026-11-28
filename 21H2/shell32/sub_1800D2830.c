/*
 * XREFs of sub_1800D2830 @ 0x1800D2830
 * Callers:
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_1800D0BD0 @ 0x1800D0BD0 (sub_1800D0BD0.c)
 *     sub_1805062B4 @ 0x1805062B4 (sub_1805062B4.c)
 *     sub_18058A6AC @ 0x18058A6AC (sub_18058A6AC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800D1F68 @ 0x1800D1F68 (sub_1800D1F68.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D2830(char *pszPath, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v5 = sub_1800D1F68(pszPath, &ppv);
  if ( v5 >= 0 )
  {
    ppbc = 0LL;
    sub_180018090((__int64 *)&ppbc);
    ppbc = 0LL;
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v9[1] = 0;
      v9[2] = 0;
      v9[3] = 0;
      v9[0] = 16;
      v5 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v9);
      if ( v5 < 0 )
        sub_180034C40((__int64 *)&ppbc);
    }
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, LPBC, void *, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             ppbc,
             &unk_1806220B8,
             &stru_1806221A0,
             a3);
    sub_180018090((__int64 *)&ppbc);
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v5;
}
