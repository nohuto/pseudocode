/*
 * XREFs of ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001203C
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180012F48 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801D4178 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801D6F3C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801D81B0 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801D9720 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801DC040 (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1801DC258 (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801DC304 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CRegKey::Create(
        HKEY *this,
        HKEY a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        DWORD dwOptions,
        REGSAM samDesired,
        struct _SECURITY_ATTRIBUTES *phkResult,
        unsigned int *a8)
{
  unsigned __int32 Key; // edx
  unsigned __int16 *lpdwDisposition; // [rsp+78h] [rbp+20h] BYREF

  lpdwDisposition = a4;
  phkResult = 0LL;
  Key = RegCreateKeyExW(a2, a3, 0, 0LL, dwOptions, samDesired, 0LL, (PHKEY)&phkResult, (LPDWORD)&lpdwDisposition);
  if ( a8 )
    *a8 = (unsigned int)lpdwDisposition;
  if ( !Key )
  {
    if ( *this )
      Key = RegCloseKey(*this);
    *this = (HKEY)phkResult;
  }
  return Key;
}
