/*
 * XREFs of ?EnsureFileClassTables@@YA_NXZ @ 0x18001A384
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x18001A0F0 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18001A414 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800B022C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1800B0294 (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800B0304 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800CC75C (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char EnsureFileClassTables(void)
{
  _BOOL8 v0; // rcx
  char v1; // di
  __int64 v2; // rcx
  bool v4; // cl
  int Value; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  CByteHashTable **v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  CByteHashTable **v17; // rax
  _QWORD *v18; // rax

  v1 = 0;
  if ( IsCacheOutOfDate() )
  {
    FlushFileClassExclusive(v0);
    FlushFileHandlerExclusive(v4);
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    *(_DWORD *)Global_WindowsStorage_lProcessClassCount() = Value;
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v0) )
  {
    v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
      v6[3] = 0LL;
      v6[4] = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v7) = v8;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v9) )
    {
      v11 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable(v10);
      if ( CByteHashTable::Create(
             *v11,
             0,
             0x48u,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v13 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v12);
        if ( *v13 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v13);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v14) = 0LL;
      }
    }
  }
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v15 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      *v15 = 0LL;
      v15[1] = 0LL;
      v15[2] = 0LL;
      v15[3] = 0LL;
      v15[4] = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = v16;
    if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    {
      v17 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
      if ( CByteHashTable::Create(
             *v17,
             0,
             0x20u,
             2u,
             8u,
             (unsigned int (*)(const unsigned __int8 *, unsigned int, unsigned int))FileClassCalculateHashKeyCallback) < 0 )
      {
        v18 = (_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap();
        if ( *v18 )
          CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(*v18);
        *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
      }
    }
  }
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(v2)
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 1;
  }
  return v1;
}
