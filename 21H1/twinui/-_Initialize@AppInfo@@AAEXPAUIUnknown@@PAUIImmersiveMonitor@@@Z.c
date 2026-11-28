/*
 * XREFs of ?_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FFF50
 * Callers:
 *     ?Create@AppInfo@@SGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAV1@@Z @ 0x103FF77C (-Create@AppInfo@@SGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAV1@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitAppStoreCheck@AppInfo@@AAEXXZ @ 0x103FF9C6 (-_InitAppStoreCheck@AppInfo@@AAEXXZ.c)
 *     ?_InitContext@AppInfo@@AAEJPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FF9FF (-_InitContext@AppInfo@@AAEJPAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 *     ?_InitFromHWND@AppInfo@@AAEJXZ @ 0x103FFBBE (-_InitFromHWND@AppInfo@@AAEJXZ.c)
 *     ?_InitFromShellItem@AppInfo@@AAEXXZ @ 0x103FFD6A (-_InitFromShellItem@AppInfo@@AAEXXZ.c)
 */

void __thiscall AppInfo::_Initialize(AppInfo *this, struct IUnknown *a2, struct IImmersiveMonitor *a3)
{
  struct IUnknown *v4; // [esp+Ch] [ebp-8h] BYREF
  int v5; // [esp+10h] [ebp-4h] BYREF

  v5 = 2;
  v4 = a2;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 1);
  if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (_DWORD *)this + 1,
         (int)&_GUID_00000000_0000_0000_c000_000000000046,
         &v4,
         &v5) >= 0 )
  {
    AppInfo::_InitContext(this, (int)this, a2, a3);
    if ( *((_DWORD *)this + 2) )
    {
      AppInfo::_InitFromHWND(this);
      if ( *((_DWORD *)this + 12) )
        AppInfo::_InitFromShellItem(this);
      AppInfo::_InitAppStoreCheck(this);
    }
  }
}
