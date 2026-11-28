/*
 * XREFs of ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B
 * Callers:
 *     ?GetAppExtensionList@CPickerController@@UAGJPAPAUIExtensionList@@@Z @ 0x103238B0 (-GetAppExtensionList@CPickerController@@UAGJPAPAUIExtensionList@@@Z.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x10358766 (-s_GetExtensionRegistrationByAppId@@YGJPBGPAPAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D (-HandleMinShareIfNecessary@SharingUI@@AAEJXZ.c)
 *     ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D (-_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z @ 0x103DB37A (-FindFirstAppItemForAppIdAndContractId@@YGJPBG0PAPAUIAppListItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@123@ABU_GUID@@PAPAX@Z @ 0x103D9B0A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x103D9D92 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103DC2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_103DC2C0.c)
 *     ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0 (-_Initialize@CExtensionList@@AAEJPBG0@Z.c)
 */

int __userpurge CExtensionList::CreateInstance@<eax>(
        const unsigned __int16 *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // ecx
  CExtensionList *v8; // esi
  int v9; // edi
  CExtensionList *v12; // [esp+14h] [ebp-1Ch] BYREF
  _BYTE v13[20]; // [esp+18h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&AppList_CreateExtensionList_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  *(_DWORD *)a4 = 0;
  Microsoft::WRL::Details::Make<CExtensionList,>(&v12);
  v8 = v12;
  if ( v12 )
  {
    v9 = CExtensionList::_Initialize(v12, a2, a1);
    if ( v9 >= 0 )
      v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
             (int)v8,
             a3,
             a4);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&AppList_CreateExtensionList_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v8);
  return v9;
}
