/*
 * XREFs of sub_1800D2080 @ 0x1800D2080
 * Callers:
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800D21EC @ 0x1800D21EC (sub_1800D21EC.c)
 *     sub_1800D22A0 @ 0x1800D22A0 (sub_1800D22A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DB9D8 @ 0x1802DB9D8 (sub_1802DB9D8.c)
 */

__int64 __fastcall sub_1800D2080(__int64 a1, WCHAR *a2)
{
  int v3; // ebx
  DWORD FileAttributesW; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  DWORD v7; // edi
  char v8; // bp
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *a2 = 0;
  v3 = sub_180092E30(pszPath, 260LL, a1);
  if ( v3 >= 0 )
  {
    while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      FileAttributesW = GetFileAttributesW(pszPath);
      LOBYTE(v5) = 3;
      LOBYTE(v6) = 1;
      v7 = FileAttributesW;
      sub_1800D21EC(&unk_180706E98, v6, v5);
      v8 = sub_1800D22A0(pszPath);
      if ( v7 == -1 )
      {
        v3 = sub_1800B4744();
        if ( v3 < 0 )
          return (unsigned int)v3;
      }
      else
      {
        v3 = 0;
      }
      if ( (v7 & 0x10) != 0 )
      {
        if ( v8 )
        {
          v3 = sub_1802DB9D8(pszPath, pszPath);
          if ( v3 == 1 )
            break;
        }
      }
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    v3 = sub_180092E30(a2, 260LL, (__int64)pszPath);
    if ( v3 >= 0 )
      return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
  }
  return (unsigned int)v3;
}
