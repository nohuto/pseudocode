/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UAGJPAUIItem@@@Z @ 0x69BCA700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     BeginInvoke__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83___ @ 0x69BC584A (BeginInvoke__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83___.c)
 */

int __stdcall CObservableItemSink::OnCancelled(void **this, struct IItem *a2)
{
  int v2; // esi
  void **v4; // [esp+10h] [ebp-1Ch] BYREF
  struct IItem *v5; // [esp+14h] [ebp-18h] BYREF
  void **v6; // [esp+18h] [ebp-14h] BYREF
  int v7[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v6 = this;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v6);
  v8 = 0;
  v7[0] = (int)a2;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v7);
  v4 = this;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v4);
  v5 = a2;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v5);
  LOBYTE(v8) = 2;
  v2 = BeginInvoke__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_(this[8]);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v5);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v4);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v7);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  return v2;
}
