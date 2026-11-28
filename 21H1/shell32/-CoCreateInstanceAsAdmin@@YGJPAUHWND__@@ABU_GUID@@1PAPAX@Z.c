/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x69A292C1
 * Callers:
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A337BD (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 *     ?SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57D20 (-SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z @ 0x69B941F0 (-EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0 (-MountThreadProc@@YGKPAX@Z.c)
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CoCreateInstanceAsAdmin@<eax>(
        const GUID *a1@<edx>,
        va_list a2@<ecx>,
        IID *riid,
        struct _GUID *ppv,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT result; // eax
  BIND_OPTS pBindOptions; // [esp+Ch] [ebp-2E4h] BYREF
  int v9; // [esp+1Ch] [ebp-2D4h]
  int v10; // [esp+20h] [ebp-2D0h]
  int v11; // [esp+24h] [ebp-2CCh]
  int v12; // [esp+28h] [ebp-2C8h]
  va_list v13; // [esp+2Ch] [ebp-2C4h]
  WCHAR pszName[300]; // [esp+30h] [ebp-2C0h] BYREF
  OLECHAR sz[50]; // [esp+288h] [ebp-68h] BYREF

  ppv->Data1 = 0;
  if ( !StringFromGUID2(a1, sz, 50) )
    return -2147024882;
  result = StringCchPrintfW(a2, pszName, 300, L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    pBindOptions.cbStruct = 36;
    memset(&pBindOptions.grfFlags, 0, 12);
    v9 = 0;
    v11 = 0;
    v12 = 0;
    v13 = a2;
    v10 = 4;
    return CoGetObject(pszName, &pBindOptions, riid, (void **)ppv);
  }
  return result;
}
