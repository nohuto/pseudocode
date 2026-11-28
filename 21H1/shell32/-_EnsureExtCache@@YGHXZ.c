/*
 * XREFs of ?_EnsureExtCache@@YGHXZ @ 0x6991CFD4
 * Callers:
 *     ?_SetExtApproved@@YGXABU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x6991CF5F (-_SetExtApproved@@YGXABU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?_IsExtCacheValid@@YGHXZ @ 0x6991D1F3 (-_IsExtCacheValid@@YGHXZ.c)
 *     ?_FlushExtCacheExclusive@@YGXH@Z @ 0x699587CD (-_FlushExtCacheExclusive@@YGXH@Z.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall _EnsureExtCache()
{
  int v0; // esi
  CByteHashTable *v1; // eax
  unsigned int v3; // [esp-4h] [ebp-8h]
  int v4; // [esp+0h] [ebp-4h]
  int v5; // [esp+0h] [ebp-4h]

  v0 = 0;
  if ( _IsExtCacheValid() )
  {
LABEL_9:
    if ( g_pExtCache )
      return 1;
    return v0;
  }
  _FlushExtCacheExclusive(v4);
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
  g_pExtCache = v1;
  if ( v1 )
  {
    if ( CByteHashTable::Create(v1, 0, 4u, 4u, v3, 0) < 0 )
    {
      _FlushExtCacheExclusive(v5);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
    goto LABEL_9;
  }
  return v0;
}
