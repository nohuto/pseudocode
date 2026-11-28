/*
 * XREFs of sub_180007368 @ 0x180007368
 * Callers:
 *     sub_1800072E8 @ 0x1800072E8 (sub_1800072E8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122920 @ 0x180122920 (sub_180122920.c)
 *     sub_180122E8C @ 0x180122E8C (sub_180122E8C.c)
 */

__int64 __fastcall sub_180007368(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned __int8)sub_180122E8C(&unk_180704138) )
  {
    LOBYTE(v2) = (int)sub_180122920(pszPath) >= 0;
    return v2;
  }
  if ( !PathIsUNCW(pszPath) )
  {
    sub_180092E30(pszPatha, 260LL, pszPath);
    if ( PathCchStripToRoot(pszPatha, 0x104uLL) >= 0 )
    {
      LOBYTE(v2) = GetDriveTypeW(pszPatha) == 2;
      return v2;
    }
  }
  return 0LL;
}
