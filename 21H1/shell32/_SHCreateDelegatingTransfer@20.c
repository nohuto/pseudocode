/*
 * XREFs of _SHCreateDelegatingTransfer@20 @ 0x69AC6000
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CA20 (-v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Z @ 0x69AC4933 (--$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AAPAUITransferProvider@@AAW4DELEGA.c)
 */

int __stdcall SHCreateDelegatingTransfer(void *a1, int a2, int a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  _DWORD *v6; // edi
  int v7; // esi
  void *v9; // [esp+Ch] [ebp-Ch] BYREF
  void *v10; // [esp+10h] [ebp-8h] BYREF

  v10 = 0;
  v5 = a4;
  v6 = a5;
  v9 = a1;
  *a5 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
         &v10,
         &v9,
         &a2,
         &a3);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, _DWORD *))v10)(**(_DWORD **)v10, v10, v5, v6);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return v7;
}
