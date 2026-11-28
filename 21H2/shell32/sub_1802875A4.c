/*
 * XREFs of sub_1802875A4 @ 0x1802875A4
 * Callers:
 *     sub_18027FB40 @ 0x18027FB40 (sub_18027FB40.c)
 *     sub_180281C70 @ 0x180281C70 (sub_180281C70.c)
 *     sub_180281CB0 @ 0x180281CB0 (sub_180281CB0.c)
 *     sub_180287AC0 @ 0x180287AC0 (sub_180287AC0.c)
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_180282238 @ 0x180282238 (sub_180282238.c)
 */

__int64 __fastcall sub_1802875A4(IUnknown *punk, __int64 a2, int a3, int a4, LPCSTR pszStr1, int a6, int a7, int a8)
{
  BOOL v11; // esi
  int v12; // ebx
  int v14; // [rsp+20h] [rbp-68h]
  void *ppvOut; // [rsp+40h] [rbp-48h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-38h] BYREF

  v11 = !pszStr1 || StrCmpICA(pszStr1, "slideshow");
  if ( a7 )
    sub_18020ACD0(punk, a7, a3, a2);
  if ( a2 && (int)sub_18020E100(a2, (__int64)&v17) >= 0 && v17 )
  {
    sub_180064F90(punk, (HWND *)&ppvOut);
    return (unsigned int)sub_180282238(
                           a2,
                           (__int64)ppvOut,
                           a4,
                           (int)pszStr1,
                           v14,
                           (unsigned __int64)punk & -(__int64)v11,
                           a8);
  }
  else
  {
    v12 = IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
    if ( v12 >= 0 )
    {
      sub_180064F90(punk, &phwnd);
      v12 = sub_180282238(
              (__int64)ppvOut,
              (__int64)phwnd,
              a4,
              (int)pszStr1,
              v14,
              (unsigned __int64)punk & -(__int64)v11,
              a8);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v12;
}
