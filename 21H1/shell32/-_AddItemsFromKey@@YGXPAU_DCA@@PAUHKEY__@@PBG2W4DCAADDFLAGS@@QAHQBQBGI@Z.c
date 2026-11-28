/*
 * XREFs of ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6780 (-GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699016A0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverl.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV?$CDSA@I@@H@Z @ 0x69904D8B (-_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV-$CDSA@I@@H@Z.c)
 *     _Printer_AddPrinterPropPages@8 @ 0x69A36310 (_Printer_AddPrinterPropPages@8.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AAEIPAUHKEY__@@PAU_QCMINFO@@@Z @ 0x69AD6F88 (-_AddVerbs@CFindExtensionsMenu@@AAEIPAUHKEY__@@PAU_QCMINFO@@@Z.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z @ 0x69C0AEF0 (-_PopulateDragDropMenu@CFSDropTarget@@AAEJPAUHMENU__@@PAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_ContainsInvokeVerbs@@YG_NPBGQAHQBQBGI@Z @ 0x69CB34A0 (-_ContainsInvokeVerbs@@YG_NPBGQAHQBQBGI@Z.c)
 *     ?_IsMenuHandlerOptIn@@YG_NPBG@Z @ 0x69CB3618 (-_IsMenuHandlerOptIn@@YG_NPBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YG_NPBG@Z @ 0x69CB368A (-_IsMenuHandlerRegisteredForNativeCpu@@YG_NPBG@Z.c)
 */

LSTATUS __fastcall _AddItemsFromKey(
        struct _DSA *a1,
        HKEY a2,
        const WCHAR *lpSubKey,
        const WCHAR *a4,
        char a5,
        int a6,
        unsigned __int16 *a7,
        int *a8)
{
  int *v8; // ebx
  LSTATUS result; // eax
  DWORD v10; // esi
  PVOID ItemPtr; // eax
  int v12; // esi
  bool IsMenuHandlerOptIn; // al
  int v14; // eax
  int v15; // edi
  int v16; // ebx
  bool v17; // bl
  bool v18; // zf
  DWORD i; // [esp-Ch] [ebp-144h]
  size_t v20; // [esp-4h] [ebp-13Ch]
  unsigned int *v21; // [esp+4h] [ebp-134h]
  HKEY phkResult; // [esp+14h] [ebp-124h] BYREF
  HKEY hKey; // [esp+18h] [ebp-120h] BYREF
  DWORD v25; // [esp+1Ch] [ebp-11Ch]
  DWORD pcbData; // [esp+20h] [ebp-118h] BYREF
  HKEY v27; // [esp+24h] [ebp-114h] BYREF
  int pvData; // [esp+28h] [ebp-110h] BYREF
  LPCWSTR v29; // [esp+2Ch] [ebp-10Ch]
  HKEY v30; // [esp+30h] [ebp-108h]
  unsigned __int16 *v31; // [esp+34h] [ebp-104h]
  int v32; // [esp+38h] [ebp-100h]
  int v33; // [esp+3Ch] [ebp-FCh]
  _BYTE Buf1[16]; // [esp+40h] [ebp-F8h] BYREF
  _BYTE Buf2[16]; // [esp+50h] [ebp-E8h] BYREF
  WCHAR Name[64]; // [esp+60h] [ebp-D8h] BYREF
  _WORD v37[42]; // [esp+E0h] [ebp-58h] BYREF

  v8 = (int *)a1;
  v30 = a2;
  v29 = a4;
  v32 = a6;
  v31 = a7;
  result = RegOpenKeyExW(a2, lpSubKey, 0, 0x20019u, &phkResult);
  if ( !result )
  {
    v33 = *v8;
    memset(Buf2, 0, sizeof(Buf2));
    if ( (a5 & 2) != 0
      && SHRegGetStringEx(0, phkResult, 0, 2u, v37, 0x27u, (unsigned __int16 *)HIDWORD(v20), (unsigned int)v21) >= 0 )
    {
      GUIDFromStringW(v37, Buf2);
    }
    v10 = 0;
    for ( i = 0; ; i = v10 )
    {
      v25 = v10;
      if ( RegEnumKeyW(phkResult, i, Name, 0x40u) )
        return RegCloseKey(phkResult);
      if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hKey) )
        break;
LABEL_9:
      ++v10;
    }
    pcbData = 4;
    if ( SHGetValueW(hKey, 0, L"SuppressionPolicy", 0, &pvData, &pcbData)
      || !SHRestrictionLookup(
            pvData,
            0,
            &dword_69803420,
            &g_rgRestrictionItemValues,
            156,
            &g_lRestrictionsVersionNumber) )
    {
      if ( GUIDFromStringW(Name, Buf1)
        || (pcbData = 128, !RegQueryValueW(hKey, 0, Name, (PLONG)&pcbData)) && GUIDFromStringW(Name, Buf1) )
      {
        if ( !v29
          || RegOpenKeyExW(v30, v29, 0, 1u, &v27)
          || (v17 = SHRegValueExists(Name, v27, 0, (const unsigned __int16 *)HIDWORD(v20), v21),
              RegCloseKey(v27),
              v18 = !v17,
              v8 = (int *)a1,
              v18) )
        {
          IsMenuHandlerOptIn = 1;
          if ( !a8
            || (IsMenuHandlerOptIn = _ContainsInvokeVerbs(
                                       v31,
                                       a8,
                                       (const unsigned __int16 *const *const)HIDWORD(v20),
                                       (unsigned int)v21)) )
          {
            if ( (a5 & 1) != 0 )
              IsMenuHandlerOptIn = _IsMenuHandlerOptIn((const unsigned __int16 *)HIDWORD(v20));
            if ( IsMenuHandlerOptIn )
            {
              if ( (a5 & 4) != 0 )
              {
                if ( !_IsMenuHandlerRegisteredForNativeCpu((const unsigned __int16 *)HIDWORD(v20)) )
                  goto LABEL_23;
                IsMenuHandlerOptIn = 0;
              }
              if ( IsMenuHandlerOptIn )
              {
LABEL_23:
                LODWORD(v20) = 16;
                v14 = memcmp(Buf1, Buf2, v20);
                v15 = v33;
                if ( v14 )
                  v15 = 0x7FFFFFFF;
                v16 = *v8;
                v12 = 0;
                if ( v16 > 0 )
                {
                  while ( 1 )
                  {
                    ItemPtr = g_pfn_DSA_GetItemPtr(a1, v12);
                    LODWORD(v20) = 16;
                    if ( !memcmp(Buf1, ItemPtr, v20) )
                      break;
                    if ( ++v12 >= v16 )
                      goto LABEL_6;
                  }
                  v8 = (int *)a1;
                }
                else
                {
LABEL_6:
                  v8 = (int *)a1;
                  g_pfn_DSA_InsertItem(a1, v15, Buf1);
                }
                v10 = v25;
              }
            }
          }
        }
      }
    }
    RegCloseKey(hKey);
    goto LABEL_9;
  }
  return result;
}
