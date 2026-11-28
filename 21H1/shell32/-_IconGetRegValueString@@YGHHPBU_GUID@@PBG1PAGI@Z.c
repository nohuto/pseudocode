/*
 * XREFs of ?_IconGetRegValueString@@YGHHPBU_GUID@@PBG1PAGI@Z @ 0x69C8FEED
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IAEJXZ @ 0x69C9439C (-_LoadIconState@CBackPropSheetPage@@IAEJXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHLoadLegacyRegUIStringW@@YGJPAUHKEY__@@PBGPAGI@Z @ 0x69AD6E75 (-SHLoadLegacyRegUIStringW@@YGJPAUHKEY__@@PBGPAGI@Z.c)
 */

BOOL __userpurge _IconGetRegValueString@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3,
        const struct _GUID *a4,
        unsigned __int16 *pvData,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  BOOL v8; // ebx
  const unsigned __int16 *v10; // ecx
  int String; // eax
  unsigned __int16 *v13; // [esp+0h] [ebp-20h]
  unsigned int v14; // [esp+4h] [ebp-1Ch]
  HKEY hKey; // [esp+18h] [ebp-8h] BYREF

  v8 = 0;
  if ( (int)SHRegGetCLSIDKey(a1, a3, 1, 0, 1, &hKey) >= 0 || (int)SHRegGetCLSIDKey(a1, a3, 0, 0, 1, &hKey) >= 0 )
  {
    if ( a2 )
      String = SHLoadLegacyRegUIStringW((int)hKey, (HKEY)pvData, v10, v13, v14);
    else
      String = SHRegGetStringEx(0, hKey, (const WCHAR *)a4, 2u, pvData, 0x104u, v13, v14);
    v8 = String >= 0;
    RegCloseKey(hKey);
  }
  return v8;
}
