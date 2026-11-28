/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@UAGKXZ @ 0x69BB0010
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEPAXI@Z @ 0x69BAFC6E (--_G-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEPAXI@Z.c)
 */

int __stdcall CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>::Release(volatile signed __int32 *lpMem)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(lpMem + 2);
  if ( !v1 && lpMem )
    CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>::`scalar deleting destructor'(lpMem, (int)lpMem);
  return v1;
}
