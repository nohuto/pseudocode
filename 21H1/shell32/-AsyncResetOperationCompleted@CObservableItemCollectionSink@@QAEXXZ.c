/*
 * XREFs of ?AsyncResetOperationCompleted@CObservableItemCollectionSink@@QAEXXZ @ 0x69BC8361
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812___ @ 0x69BC58A5 (BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812___.c)
 */

void __thiscall CObservableItemCollectionSink::AsyncResetOperationCompleted(CObservableItemCollectionSink *this)
{
  CObservableItemCollectionSink *v2; // [esp+10h] [ebp-14h] BYREF
  int v3[3]; // [esp+14h] [ebp-10h] BYREF
  int v4; // [esp+20h] [ebp-4h]

  *((_DWORD *)this + 14) = 0;
  v2 = this;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v2);
  v4 = 0;
  v3[0] = (int)this;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v3);
  LOBYTE(v4) = 1;
  BeginInvoke__lambda_e69abbd3d2793e2aaf5a58d01efd9812_(*((void **)this + 8));
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v3);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v2);
}
