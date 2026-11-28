/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DB18D
 * Callers:
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DD7F0 (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10123270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@123@ABU_GUID@@PAPAX@Z @ 0x103D9AA0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@.c)
 *     ??$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppListExtensionItem@@@12@XZ @ 0x103D9D5B (--$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAppListExtensionItem@.c)
 */

int __userpurge CAppListExtensionItem::CreateInstance@<eax>(
        _DWORD **a1@<edx>,
        int a2@<ecx>,
        struct IExtensionListItem *a3,
        struct IShellItem *a4,
        struct IAppListItem **a5)
{
  int v5; // esi
  int v6; // edi
  int v10; // [esp+14h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  Microsoft::WRL::Details::Make<CAppListExtensionItem,>(&v10);
  v5 = v10;
  if ( !v10 )
    return -2147024882;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v10 + 16));
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**a1)(
         **a1,
         a1,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v5 + 16);
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)(v5 + 12), a2);
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>>(
           v5,
           &_GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
           a3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release(v5);
  return v6;
}
