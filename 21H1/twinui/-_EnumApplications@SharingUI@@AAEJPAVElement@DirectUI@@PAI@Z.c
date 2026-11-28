/*
 * XREFs of ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_EnsureTileFactory@SharingUI@@AAEJXZ @ 0x1037EB14 (-_EnsureTileFactory@SharingUI@@AAEJXZ.c)
 *     ?_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z @ 0x1037ED5D (-_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z @ 0x1037EED5 (-_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z @ 0x1037F02F (-_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z.c)
 *     _WPP_SF_qdddd@36 @ 0x103805AB (_WPP_SF_qdddd@36.c)
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  SharingUI *v3; // eax
  unsigned int v4; // edi
  char v5; // bl
  HRESULT Instance; // esi
  struct IExtensionList *v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned int v10; // ecx
  struct IExtensionList *v11; // esi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  struct IExtensionList *v16; // esi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // eax
  unsigned int v19; // ecx
  const struct _GUID *v21; // [esp+0h] [ebp-48h]
  void **v22; // [esp+4h] [ebp-44h]
  struct IExtensionList *v23; // [esp+10h] [ebp-38h] BYREF
  SharingUI *v24; // [esp+14h] [ebp-34h]
  struct IExtensionList *v25; // [esp+18h] [ebp-30h] BYREF
  DirectUI::Element *v26; // [esp+1Ch] [ebp-2Ch]
  unsigned int v27; // [esp+20h] [ebp-28h] BYREF
  unsigned int v28; // [esp+24h] [ebp-24h] BYREF
  unsigned int v29; // [esp+28h] [ebp-20h] BYREF
  unsigned int *v30; // [esp+2Ch] [ebp-1Ch]
  _BYTE v31[20]; // [esp+30h] [ebp-18h] BYREF

  v3 = this;
  v24 = this;
  v26 = a2;
  v30 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingTargetAppList_QueryTargets_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
    v3 = v24;
  }
  LOBYTE(v4) = 0;
  if ( a3 )
    *a3 = 0;
  v5 = 0;
  v28 = 0;
  v29 = 0;
  v27 = 0;
  Instance = SharingUI::_EnsureTileFactory(v3);
  if ( Instance >= 0 )
  {
    v23 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
    Instance = CExtensionList::CreateInstance(
                 (const unsigned __int16 *)&_GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (const unsigned __int16 *)&v23,
                 v21,
                 v22);
    if ( Instance >= 0 )
    {
      v7 = v23;
      v8 = StrToID(L"ilPinnedApps");
      Descendent = DirectUI::Element::FindDescendent(v26, v8);
      Instance = SharingUI::_EnumPinnedApps(v24, v7, v10, Descendent, &v28);
      if ( Instance < 0 )
      {
        LOBYTE(v4) = v28;
      }
      else
      {
        v25 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
        v11 = v23;
        v12 = StrToID(L"ilMFUApps");
        v13 = DirectUI::Element::FindDescendent(v26, v12);
        v15 = SharingUI::_EnumMFUApps(v24, v11, v14, v13, &v25, &v29);
        v4 = v28;
        Instance = v15;
        if ( v15 >= 0 )
        {
          v16 = v23;
          v17 = StrToID(L"ilApps");
          v18 = DirectUI::Element::FindDescendent(v26, v17);
          Instance = SharingUI::_EnumApps(v24, v16, v19, v25, v18, &v27);
          if ( Instance >= 0 && v30 )
          {
            v5 = v27;
            *v30 = v4 + v27 + v29;
          }
          else
          {
            v5 = v27;
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingTargetAppList_QueryTargets_Stop,
      Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (char)v24,
      Instance,
      v4,
      v29,
      v5);
  }
  return Instance;
}
