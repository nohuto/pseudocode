/*
 * XREFs of ?RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z @ 0x699671C3
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0 (-LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z.c)
 * Callees:
 *     ?LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z @ 0x6991F8AA (-LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z.c)
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CIconCache::RedirectShell32Icon(CIconCache *this, struct RECOVERY_ENTRY *a2)
{
  unsigned int v3; // esi
  const unsigned __int16 *v4; // eax
  size_t v5; // [esp-4h] [ebp-234h]
  struct _HashTable **v6; // [esp+0h] [ebp-230h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-22Ch]
  _BYTE v8[12]; // [esp+10h] [ebp-220h] BYREF
  int v9; // [esp+1Ch] [ebp-214h]
  WCHAR v10[262]; // [esp+20h] [ebp-210h] BYREF

  v3 = *((_DWORD *)a2 + 2);
  if ( v3 > 0xB4 || (byte_6984F30E[8 * v3] & 1) == 0 )
    v3 = -1;
  if ( v3 != -1 )
  {
    LODWORD(v5) = 536;
    memset(v8, 0, v5);
    if ( GetShellIconLocation((int)v8, v3, (const WCHAR *)this) >= 0 )
    {
      v4 = LowercaseHashItem(*((_DWORD *)this + 7), AddHashItem, v10, v6, v7);
      if ( v4 )
      {
        *((_DWORD *)a2 + 1) = v4;
        *((_DWORD *)a2 + 2) = v9;
      }
    }
  }
}
