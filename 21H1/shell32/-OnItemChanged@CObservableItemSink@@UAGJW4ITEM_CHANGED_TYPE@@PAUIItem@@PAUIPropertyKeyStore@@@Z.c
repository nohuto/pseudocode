/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     BeginInvoke__lambda_fddb4b07f144d39c951152ad31bad713___ @ 0x69BC595B (BeginInvoke__lambda_fddb4b07f144d39c951152ad31bad713___.c)
 */

int __stdcall CObservableItemSink::OnItemChanged(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v6[2]; // [esp+10h] [ebp-28h] BYREF
  int v7; // [esp+18h] [ebp-20h] BYREF
  int v8; // [esp+1Ch] [ebp-1Ch] BYREF
  int v9; // [esp+20h] [ebp-18h] BYREF
  int v10; // [esp+24h] [ebp-14h] BYREF
  int v11[3]; // [esp+28h] [ebp-10h] BYREF
  int v12; // [esp+34h] [ebp-4h]

  v9 = a1;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v9);
  v12 = 0;
  v10 = a3;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v10);
  v11[0] = a4;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v11);
  v6[0] = a1;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v6);
  v6[1] = a2;
  v7 = a3;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v7);
  v8 = a4;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v8);
  LOBYTE(v12) = 3;
  v4 = BeginInvoke__lambda_fddb4b07f144d39c951152ad31bad713_(*(void **)(a1 + 32));
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v6);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v9);
  return v4;
}
