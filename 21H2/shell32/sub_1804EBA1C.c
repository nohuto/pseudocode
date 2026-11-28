/*
 * XREFs of sub_1804EBA1C @ 0x1804EBA1C
 * Callers:
 *     sub_1804ECF24 @ 0x1804ECF24 (sub_1804ECF24.c)
 * Callees:
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804EBA1C(__int64 a1, HKEY a2, __int64 a3, UINT a4)
{
  __int64 v4; // rbx
  signed int CachedImageIndexW; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0LL;
  CachedImageIndexW = -1;
  v14 = 0LL;
  if ( a2 )
  {
    if ( !sub_1800546DC(a2, 0LL, L"IconPath", 0x10000006u, psfi.szDisplayName, 0x104u) )
    {
      if ( psfi.szDisplayName[0] )
      {
        v7 = PathParseIconLocationW(psfi.szDisplayName);
        CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v7, 0);
        if ( CachedImageIndexW >= 0 )
          goto LABEL_8;
      }
    }
  }
  if ( SHGetFileInfoW_0((LPCWSTR)(a3 + 3016), 0x80u, &psfi, a4, 0x4011u) )
    CachedImageIndexW = psfi.iIcon;
  if ( CachedImageIndexW >= 0 )
  {
LABEL_8:
    v13[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8) + 56);
    v13[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13[0], v10) + 60);
    sub_18002A470(0LL, CachedImageIndexW, v11, v13, &v14);
    return v14;
  }
  return v4;
}
