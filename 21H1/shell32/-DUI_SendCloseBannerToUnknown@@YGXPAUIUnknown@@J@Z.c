/*
 * XREFs of ?DUI_SendCloseBannerToUnknown@@YGXPAUIUnknown@@J@Z @ 0x69CF2D10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __stdcall DUI_SendCloseBannerToUnknown(struct IUnknown *a1, int a2)
{
  void *v2; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v2);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_355ac7b4_0db5_460c_9a7e_263cf9cb801a,
         &v2) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v2);
}
