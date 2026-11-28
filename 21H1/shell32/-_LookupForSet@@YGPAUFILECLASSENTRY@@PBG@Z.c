/*
 * XREFs of ?_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z @ 0x698DFEDB
 * Callers:
 *     ?_SetFileClassInt@@YGXPBGHH@Z @ 0x698DFE6E (-_SetFileClassInt@@YGXPBGHH@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z @ 0x698DFFCD (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QBEJPBGPAPAUFILECLASSENTRY@@@Z.c)
 *     ?EnsureFileClassTables@@YG_NXZ @ 0x698E0017 (-EnsureFileClassTables@@YG_NXZ.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x699266AA (-_SizeOfString@@YGIPBG@Z.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x69934D13 (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

struct FILECLASSENTRY *__thiscall _LookupForSet(unsigned __int8 *this)
{
  CByteHashTable **v2; // eax
  CByteHashTable *v4; // esi
  unsigned int v5; // eax
  unsigned __int8 *v6; // ecx
  CByteHashTable **v7; // eax
  size_t v8; // [esp-4h] [ebp-4Ch]
  unsigned int v9; // [esp+0h] [ebp-48h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-48h]
  void *(__thiscall *v11)(void *); // [esp+4h] [ebp-44h]
  unsigned __int8 *v12; // [esp+8h] [ebp-40h] BYREF
  unsigned __int8 v13[44]; // [esp+Ch] [ebp-3Ch] BYREF

  v12 = 0;
  if ( EnsureFileClassTables() )
  {
    v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v2, this, &v12) < 0 )
    {
      LODWORD(v8) = 56;
      memset(v13, 0, v8);
      `vector constructor iterator'((void *)3, (unsigned int)NULLABLESTRING::NULLABLESTRING, v9, v11);
      v4 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v5 = _SizeOfString(v10);
      if ( CByteHashTable::_AddUpdateItem(v4, 1, this, v5, v13, 0x38u, v6, 0) >= 0 )
      {
        v7 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v7, this, &v12);
      }
    }
  }
  return (struct FILECLASSENTRY *)v12;
}
