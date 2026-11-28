/*
 * XREFs of ??0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z @ 0x1032EA9D
 * Callers:
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x10145EA7 (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

CItemAncestorIterator *__thiscall CItemAncestorIterator::CItemAncestorIterator(
        CItemAncestorIterator *this,
        IUnknown *punk)
{
  int *v3; // ecx

  *(_DWORD *)this = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 1);
  v3 = (int *)((char *)this + 12);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  if ( *(int *)this < 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
    *(_DWORD *)this = SHGetDesktopFolder((IShellFolder **)this + 3);
  }
  return this;
}
