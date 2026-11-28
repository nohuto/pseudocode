/*
 * XREFs of ?_CreateWindow@CDevicesFlow@@EAEJPAPAUIPopupWindow@@@Z @ 0x1036F900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CreateWindow@CFlowBase@@MAEJPAPAUIPopupWindow@@@Z @ 0x1037A740 (-_CreateWindow@CFlowBase@@MAEJPAPAUIPopupWindow@@@Z.c)
 */

int __thiscall CDevicesFlow::_CreateWindow(CDevicesFlow *this, struct IPopupWindow **a2)
{
  int v3; // esi
  struct IPopupWindow **v4; // esi
  int v5; // ecx
  struct IPopupWindow *v6; // edi
  struct IPopupWindow *v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v3 = CFlowBase::_CreateWindow(this, &v8);
  if ( v3 >= 0 )
  {
    v4 = (struct IPopupWindow **)((char *)this + 140);
    v5 = *((_DWORD *)this + 35);
    if ( !v5 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
      v6 = v8;
      *v4 = v8;
      v3 = 0;
LABEL_5:
      v8 = 0;
      *a2 = v6;
      goto LABEL_6;
    }
    v6 = v8;
    v3 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, int))(*(_DWORD *)v8 + 72))(
           *(_DWORD *)(*(_DWORD *)v8 + 72),
           v8,
           v5);
    if ( v3 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v3;
}
