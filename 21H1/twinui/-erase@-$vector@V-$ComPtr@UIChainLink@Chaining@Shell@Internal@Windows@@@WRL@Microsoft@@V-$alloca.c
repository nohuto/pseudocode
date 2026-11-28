/*
 * XREFs of ?erase@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x102D6347
 * Callers:
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CC1D7 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x102CB341 (--4-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 */

int **__thiscall std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::erase(
        _DWORD *this,
        int **a2,
        int *a3)
{
  int *v3; // esi
  int *v4; // edi
  int *v5; // ebx
  int *v6; // ebx
  int **result; // eax

  v3 = (int *)this[1];
  v4 = a3;
  v5 = a3 + 1;
  if ( a3 + 1 != v3 )
  {
    do
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=(v4++, v5++);
    while ( v5 != v3 );
    v3 = (int *)this[1];
  }
  v6 = v3 - 1;
  do
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6++);
  while ( v6 != v3 );
  this[1] -= 4;
  result = a2;
  *a2 = a3;
  return result;
}
