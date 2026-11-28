/*
 * XREFs of _lambda_5610d656adf60d5714e7d5df8af4799c_::_lambda_5610d656adf60d5714e7d5df8af4799c__0 @ 0x69BC6DD7
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall lambda_5610d656adf60d5714e7d5df8af4799c_::_lambda_5610d656adf60d5714e7d5df8af4799c__0(
        int *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  int v9; // ecx
  int v10; // ecx

  *this = *a2;
  this[1] = *a3;
  v9 = *a4;
  this[2] = *a4;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
  this[3] = *a5;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 3);
  this[4] = *a6;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 4);
  this[5] = *a7;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 5);
  v10 = *a8;
  this[6] = *a8;
  if ( v10 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
  return this;
}
