/*
 * XREFs of ?_LookupForGet@@YGPBUFILECLASSENTRY@@PBG@Z @ 0x698DFF98
 * Callers:
 *     ?_LookupFileClassInt@@YGHPBGH@Z @ 0x698DFF32 (-_LookupFileClassInt@@YGHPBGH@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z @ 0x698DFFCD (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z.c)
 *     ?VerifyFileClassTableIsCurrent@@YG_NXZ @ 0x698DFFF5 (-VerifyFileClassTableIsCurrent@@YG_NXZ.c)
 */

const struct FILECLASSENTRY *__thiscall _LookupForGet(unsigned __int8 *this)
{
  CByteHashTable **v2; // eax
  bool v3; // sf
  const struct FILECLASSENTRY *result; // eax
  unsigned __int8 *v5; // [esp+4h] [ebp-4h] BYREF

  if ( !VerifyFileClassTableIsCurrent() )
    return (const struct FILECLASSENTRY *)dword_69893B48;
  v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v3 = CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v2, this, &v5) < 0;
  result = (const struct FILECLASSENTRY *)v5;
  if ( v3 )
    return (const struct FILECLASSENTRY *)dword_69893B48;
  return result;
}
