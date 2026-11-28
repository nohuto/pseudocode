/*
 * XREFs of sub_1804DC6A4 @ 0x1804DC6A4
 * Callers:
 *     sub_18006A100 @ 0x18006A100 (sub_18006A100.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1804DBBEC @ 0x1804DBBEC (sub_1804DBBEC.c)
 *     sub_1804DC8A8 @ 0x1804DC8A8 (sub_1804DC8A8.c)
 *     sub_1804DCD4C @ 0x1804DCD4C (sub_1804DCD4C.c)
 *     sub_1804DD07C @ 0x1804DD07C (sub_1804DD07C.c)
 */

__int64 __fastcall sub_1804DC6A4(HSZ hszItem, __int64 a2)
{
  unsigned __int16 *v4; // rax
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  memset(psz, 0, 0x208uLL);
  v4 = (unsigned __int16 *)sub_1804DC8A8(a2);
  if ( !v4 )
    return 0LL;
  sub_1804DBBEC(v4);
  DdeQueryStringW(idInst, hszItem, psz, 0x104u, 1200);
  if ( !psz[0] || !lstrcmpiW(psz, L"groups") || !lstrcmpiW(psz, L"Progman") )
    return sub_1804DCD4C(hszItem);
  if ( lstrcmpiW(psz, L"GetIcon") && lstrcmpiW(psz, L"GetDescription") && lstrcmpiW(psz, L"GetWorkingDir") )
    return sub_1804DD07C(hszItem, psz);
  else
    return 0LL;
}
