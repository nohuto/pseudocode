/*
 * XREFs of ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAG@Z @ 0x10287D6A
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF (-_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CImmersiveOpenWithUI::TryGetProgIdFromHandler(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        unsigned __int16 **a3)
{
  void *v3; // eax
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  int v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v9 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  v3 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IAssocHandler *, const IID *const, void **), struct IAssocHandler *, GUID *, int *))a2->lpVtbl->QueryInterface)(
                 a2->lpVtbl->QueryInterface,
                 a2,
                 &_GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
                 &v9);
  v4 = (int)v3;
  if ( (int)v3 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           a3);
    if ( v4 >= 0 )
      v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2654,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v3,
      v6,
      v7,
      v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v4;
}
