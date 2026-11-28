/*
 * XREFs of ?GetSpace@CCDBurn@@UAGJPA_K0@Z @ 0x69A29E90
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69A2F797 (-_GetCachedMediaInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z.c)
 */

int __stdcall CCDBurn::GetSpace(CCDBurn *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  signed int CachedMediaInfoKey; // esi
  LSTATUS v4; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  bool v7; // sf
  HKEY *v9; // [esp+0h] [ebp-28h]
  int v10; // [esp+4h] [ebp-24h]
  HKEY hkey; // [esp+Ch] [ebp-1Ch]
  unsigned __int64 v12; // [esp+10h] [ebp-18h] BYREF
  unsigned __int64 pvData; // [esp+18h] [ebp-10h] BYREF
  DWORD pcbData; // [esp+20h] [ebp-8h] BYREF

  CachedMediaInfoKey = CCDBurn::_GetCachedMediaInfoKey(0, v9, v10);
  if ( CachedMediaInfoKey >= 0 )
  {
    pcbData = 8;
    v4 = SHGetValueW(hkey, 0, L"TotalBytes", 0, &pvData, &pcbData);
    CachedMediaInfoKey = v4;
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      CachedMediaInfoKey = (unsigned __int16)v4 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
    {
      *a2 = pvData;
      pcbData = 8;
      v6 = SHGetValueW(hkey, 0, L"FreeBytes", 0, &v12, &pcbData);
      CachedMediaInfoKey = v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        CachedMediaInfoKey = (unsigned __int16)v6 | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        *a3 = v12;
    }
    RegCloseKey(hkey);
  }
  return CachedMediaInfoKey;
}
