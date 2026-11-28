/*
 * XREFs of sub_180033BF0 @ 0x180033BF0
 * Callers:
 *     sub_180033B70 @ 0x180033B70 (sub_180033B70.c)
 *     sub_1803C5480 @ 0x1803C5480 (sub_1803C5480.c)
 *     sub_1803C55C0 @ 0x1803C55C0 (sub_1803C55C0.c)
 *     sub_1803C5960 @ 0x1803C5960 (sub_1803C5960.c)
 *     sub_1803C5B90 @ 0x1803C5B90 (sub_1803C5B90.c)
 *     sub_1803C5E70 @ 0x1803C5E70 (sub_1803C5E70.c)
 * Callees:
 *     sub_180033ACC @ 0x180033ACC (sub_180033ACC.c)
 *     sub_180033D48 @ 0x180033D48 (sub_180033D48.c)
 *     sub_180033E50 @ 0x180033E50 (sub_180033E50.c)
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C60C4 @ 0x1803C60C4 (sub_1803C60C4.c)
 */

__int64 __fastcall sub_180033BF0(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v6; // ebx
  PWSTR v7; // rax
  unsigned int v9; // [rsp+30h] [rbp-258h]
  void *pv; // [rsp+38h] [rbp-250h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = -2147024809;
  if ( !a2 )
    return (unsigned int)v6;
  if ( !*a2 )
    return (unsigned int)v6;
  v6 = -2147467259;
  v7 = StrStrIW_0(a2, L"\\$RECYCLE.BIN\\");
  if ( v7 )
  {
    v6 = sub_1800C6D7C(pszPath, 260LL, a2, v7 - a2 + 1);
    if ( v6 >= 0 )
    {
      v6 = sub_1803C60C4(a1, pszPath, a3);
      if ( v6 >= 0 )
        return (unsigned int)v6;
    }
  }
  if ( !*(_QWORD *)(a1 + 48) )
    goto LABEL_8;
  if ( (int)sub_180092E30(pszPath, 260LL, a2) >= 0 )
  {
    PathRemoveFileSpecW(pszPath);
    if ( StrCmpCW(pszPath, *(LPCWSTR *)(a1 + 48)) )
      v6 = -2147467259;
    else
      v6 = sub_180033D48(a1, *(unsigned int *)(a1 + 56), *(_QWORD *)(a1 + 40), a3);
LABEL_8:
    if ( v6 >= 0 )
      return (unsigned int)v6;
  }
  v6 = sub_180033F20(a2);
  if ( v6 >= 0 )
  {
    v6 = sub_180033ACC(a1, v9, (__int64)pv, a3);
    if ( v6 >= 0 )
      sub_180033E50(a1, a2, pv, v9);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
