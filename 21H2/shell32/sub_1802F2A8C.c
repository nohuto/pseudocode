/*
 * XREFs of sub_1802F2A8C @ 0x1802F2A8C
 * Callers:
 *     sub_1802F20B0 @ 0x1802F20B0 (sub_1802F20B0.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1802F2A8C(__int64 a1, WCHAR *a2)
{
  int v4; // edi
  __int64 v5; // r8
  _WORD *v6; // r8
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  memset(pszPath, 0, 0x208uLL);
  v5 = *(_QWORD *)(a1 + 72);
  if ( v5 )
  {
    v6 = (_WORD *)(v5 + 40);
    if ( *v6 )
    {
      v4 = sub_180092E30(pszPath, 260LL, (__int64)v6);
      if ( v4 < 0 )
        return (unsigned int)v4;
      PathRemoveFileSpecW(pszPath);
      goto LABEL_7;
    }
  }
  if ( !GetTempPathW(0x104u, pszPath) )
  {
    v4 = -2147467259;
LABEL_7:
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  if ( GetTempFileNameW(pszPath, L"SIV", 0, a2) )
  {
    SetFileAttributesW(a2, 0x106u);
    SHChangeNotify(2, 5u, a2, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
