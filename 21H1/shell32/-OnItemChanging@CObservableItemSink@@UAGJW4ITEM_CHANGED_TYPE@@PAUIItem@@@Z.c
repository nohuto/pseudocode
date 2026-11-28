/*
 * XREFs of ?OnItemChanging@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69BCA970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     BeginInvoke__lambda_55d142fed983c37048ceac733b5a64e9___ @ 0x69BC57EF (BeginInvoke__lambda_55d142fed983c37048ceac733b5a64e9___.c)
 */

int __stdcall CObservableItemSink::OnItemChanging(int a1, int a2, int a3)
{
  int v3; // esi
  int v5[2]; // [esp+10h] [ebp-20h] BYREF
  int v6; // [esp+18h] [ebp-18h] BYREF
  int v7; // [esp+1Ch] [ebp-14h] BYREF
  int v8[3]; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  v7 = a1;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v7);
  v9 = 0;
  v8[0] = a3;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v8);
  v5[0] = a1;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v5);
  v5[1] = a2;
  v6 = a3;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v6);
  LOBYTE(v9) = 2;
  v3 = BeginInvoke__lambda_55d142fed983c37048ceac733b5a64e9_(*(void **)(a1 + 32));
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v5);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v7);
  return v3;
}
