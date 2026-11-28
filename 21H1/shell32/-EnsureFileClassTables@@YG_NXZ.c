/*
 * XREFs of ?EnsureFileClassTables@@YG_NXZ @ 0x698E0017
 * Callers:
 *     ?_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z @ 0x698DFEDB (-_LookupForSet@@YGPAUFILECLASSENTRY@@PBG@Z.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YG_NXZ @ 0x698E015E (-IsCacheOutOfDate@@YG_NXZ.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     ?FlushFileClassExclusive@@YGX_N@Z @ 0x69968BD8 (-FlushFileClassExclusive@@YGX_N@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     ?FlushFileHandlerExclusive@@YGX_N@Z @ 0x6996952C (-FlushFileHandlerExclusive@@YGX_N@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

char __stdcall EnsureFileClassTables()
{
  int Value; // esi
  char v1; // bl
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  CByteHashTable **v4; // eax
  unsigned int v5; // ecx
  void **v6; // eax
  _DWORD *v7; // eax
  _DWORD *v8; // esi
  CByteHashTable **v9; // eax
  unsigned int v10; // ecx
  void **v11; // eax
  bool v13; // [esp+0h] [ebp-Ch]
  bool v14; // [esp+0h] [ebp-Ch]

  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive(v13);
    FlushFileHandlerExclusive(v14);
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = Value;
  }
  v1 = 0;
  if ( !*(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v2 = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
    {
      *v2 = 0;
      v2[1] = 0;
      v2[2] = 0;
      v2[3] = 0;
      v2[4] = 0;
      v2[5] = 0;
      v2[6] = 0;
      v2[7] = 0;
    }
    else
    {
      v3 = 0;
    }
    *(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = v3;
    if ( *(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    {
      v4 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      if ( CByteHashTable::Create(*v4, 0, 0x38u, 2u, v5, FileClassCalculateHashKeyCallback) < 0 )
      {
        v6 = (void **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        if ( *v6 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v6, (int)*v6);
        *(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() = 0;
      }
    }
  }
  if ( !*(_DWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v7 = operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0;
      v7[1] = 0;
      v7[2] = 0;
      v7[3] = 0;
      v7[4] = 0;
      v7[5] = 0;
      v7[6] = 0;
      v7[7] = 0;
    }
    else
    {
      v8 = 0;
    }
    *(_DWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v8;
    if ( *(_DWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v9 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( CByteHashTable::Create(*v9, 0, 0x18u, 2u, v10, FileClassCalculateHashKeyCallback) < 0 )
      {
        v11 = (void **)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v11 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v11, (int)*v11);
        *(_DWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0;
      }
    }
  }
  if ( *(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_DWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v1;
}
