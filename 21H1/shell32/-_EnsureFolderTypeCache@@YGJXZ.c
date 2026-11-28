/*
 * XREFs of ?_EnsureFolderTypeCache@@YGJXZ @ 0x698B589B
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z @ 0x69968C3E (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QAEPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall _EnsureFolderTypeCache()
{
  int v0; // esi
  CByteHashTable *v1; // eax
  CByteHashTable *v2; // eax
  unsigned int v4; // [esp-4h] [ebp-8h]

  v0 = 0;
  if ( !g_pftdCache )
  {
    v1 = (CByteHashTable *)operator new(0x20u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v1 )
    {
      *(_DWORD *)v1 = 0;
      *((_DWORD *)v1 + 1) = 0;
      *((_DWORD *)v1 + 2) = 0;
      *((_DWORD *)v1 + 3) = 0;
      *((_DWORD *)v1 + 4) = 0;
      *((_DWORD *)v1 + 5) = 0;
      *((_DWORD *)v1 + 6) = 0;
      *((_DWORD *)v1 + 7) = 0;
    }
    else
    {
      v1 = 0;
    }
    g_pftdCache = v1;
    if ( !v1 )
      return -2147024882;
    if ( CByteHashTable::Create(v1, 0x35u, 4u, 4u, v4, 0) >= 0 )
    {
      v2 = g_pftdCache;
    }
    else
    {
      if ( g_pftdCache )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache, (int)g_pftdCache);
      v2 = 0;
      g_pftdCache = 0;
    }
    if ( !v2 )
      return -2147024882;
  }
  return v0;
}
