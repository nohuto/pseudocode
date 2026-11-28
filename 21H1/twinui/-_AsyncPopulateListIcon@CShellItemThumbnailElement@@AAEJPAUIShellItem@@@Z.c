/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z @ 0x103E26E6
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x102B4B23 (-InitializeElement@CAppListTileElement@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z.c)
 *     ?SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z @ 0x1036ADC2 (-SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IAEJXZ @ 0x1037994F (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IAEJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_40f90a0f1acac42862325fc7f2cb414c___ @ 0x103E1FA5 (shell--TaskScheduler--AddTask__lambda_40f90a0f1acac42862325fc7f2cb414c___.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PAUIShellItem@@@Z @ 0x103E205E (--$CreateMarshaledInterface@UIShellItem@@@@YG-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 */

int __thiscall CShellItemThumbnailElement::_AsyncPopulateListIcon(CSafeElementProxy **this, struct IShellItem *a2)
{
  int v3; // edi
  HWND ForegroundWindow; // eax
  UINT DpiForWindow; // esi
  int Width; // eax
  int v7; // edi
  int Height; // eax
  int v9; // eax
  CSafeElementProxy *v10; // esi
  volatile signed __int32 *v11; // ecx
  _DWORD v13[2]; // [esp+8h] [ebp-14h] BYREF
  CSafeElementProxy *v14; // [esp+10h] [ebp-Ch]
  int v15; // [esp+14h] [ebp-8h] BYREF
  int v16; // [esp+18h] [ebp-4h] BYREF

  v3 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((int)this);
  if ( v3 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(&v16, (int)a2);
    if ( v16 )
    {
      ForegroundWindow = GetForegroundWindow();
      DpiForWindow = GetDpiForWindow(ForegroundWindow);
      Width = DirectUI::Element::GetWidth((DirectUI::Element *)this);
      v7 = MulDiv(Width, DpiForWindow, 96);
      Height = DirectUI::Element::GetHeight((DirectUI::Element *)this);
      v9 = MulDiv(Height, DpiForWindow, 96);
      v10 = this[34];
      v11 = (volatile signed __int32 *)((char *)v10 + 16);
      if ( v10 )
        _InterlockedIncrement(v11);
      v13[0] = v7;
      v13[1] = v9;
      v14 = v10;
      if ( v10 )
        _InterlockedIncrement(v11);
      v15 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
      v3 = shell::TaskScheduler::AddTask__lambda_40f90a0f1acac42862325fc7f2cb414c___((_DWORD **)this[35], (int)v13);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      if ( v14 )
        CSafeElementProxy::Release(v14);
      if ( v10 )
        CSafeElementProxy::Release(v10);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  }
  return v3;
}
