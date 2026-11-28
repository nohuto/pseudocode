/*
 * XREFs of sub_180109F98 @ 0x180109F98
 * Callers:
 *     sub_180109EA8 @ 0x180109EA8 (sub_180109EA8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     memset @ 0x18011552C (memset.c)
 */

LPWSTR __fastcall sub_180109F98(LPWSTR pszPath, __int64 a2, __int64 a3, __int64 a4)
{
  memset(pszPath, 0, 0x208uLL);
  memset(pszPath + 260, 0, 0x208uLL);
  *((_QWORD *)pszPath + 130) = 0LL;
  *((_DWORD *)pszPath + 262) = 0;
  sub_180092E30(pszPath, 260LL, a2);
  PathRemoveFileSpecW(pszPath);
  sub_180092E30(pszPath + 260, 260LL, a3);
  *((_QWORD *)pszPath + 130) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 48));
  return pszPath;
}
