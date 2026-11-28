/*
 * XREFs of ??1CItemAncestorIterator@@QAE@XZ @ 0x1032F0E6
 * Callers:
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x10145EA7 (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CItemAncestorIterator::~CItemAncestorIterator(CItemAncestorIterator *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
