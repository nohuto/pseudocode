/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___ @ 0x6999DEA8
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___ @ 0x6999DB9E (CSafeElementProxy--InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int *__thiscall CSafeElementProxy::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___::InvokeHelper__lambda_633088941c0ca08a8ec11074b8f0cfa1___(
        int *this,
        int *a2,
        int a3,
        int a4)
{
  *this = (int)&off_69818DF4;
  this[2] = *a2;
  this[3] = a2[1];
  qmemcpy(this + 4, a2 + 2, 0x48u);
  this[22] = a2[20];
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 22);
  this[23] = a2[21];
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(this + 23);
  this[25] = 0;
  this[24] = a3;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  return this;
}
