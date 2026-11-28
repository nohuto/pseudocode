/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x1021DB6D
 * Callers:
 *     ??$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@Z @ 0x1021A816 (--$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x103D3F8A (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x1021DC69 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __userpurge Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity@<eax>(
        int a1@<ecx>,
        unsigned int *a2@<esi>,
        unsigned int a3)
{
  int v4; // ebx
  unsigned int v5; // esi
  unsigned int v6; // esi
  _WORD *v7; // eax
  unsigned int v8; // ecx
  int v9; // ecx
  HLOCAL v10; // eax
  SIZE_T v12; // [esp-8h] [ebp-14h]
  SIZE_T v13; // [esp-8h] [ebp-14h]
  unsigned int v15; // [esp+0h] [ebp-Ch]
  unsigned int *v16; // [esp+4h] [ebp-8h]
  SIZE_T uBytes; // [esp+8h] [ebp-4h] BYREF

  v4 = SizeTAdd(1, a3, (int *)&a3, v15, v16);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 8);
    if ( v5 == -1 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *(_DWORD *)a1 )
        v5 = *(_DWORD *)(a1 + 4) + 1;
      else
        v5 = 0;
      *(_DWORD *)(a1 + 8) = v5;
    }
    if ( v5 )
    {
      if ( a3 > v5 )
      {
        v4 = ULongLongToULong((int *)&uBytes, 2LL * v5, a2);
        if ( v4 >= 0 )
        {
          v8 = uBytes;
          if ( (unsigned int)uBytes - v5 > 0x800 )
          {
            v8 = v5 + 2048;
            LODWORD(uBytes) = v5 + 2048;
          }
          if ( a3 > v8 )
          {
            v8 = a3;
            LODWORD(uBytes) = a3;
          }
          v9 = 2 * v8;
          if ( *(_DWORD *)a1 )
          {
            v10 = LocalReAlloc(*(HLOCAL *)a1, (unsigned int)v9 | 0x200000000LL, HIDWORD(v13));
          }
          else
          {
            LODWORD(v13) = v9;
            v10 = LocalAlloc(0, v13);
          }
          if ( v10 )
          {
            *(_DWORD *)(a1 + 8) = uBytes;
            *(_DWORD *)a1 = v10;
            return v4;
          }
          return -2147024882;
        }
      }
    }
    else
    {
      v6 = a3;
      v4 = ULongLongToULong((int *)&uBytes, 2LL * a3, a2);
      if ( v4 >= 0 )
      {
        LODWORD(v12) = uBytes;
        v7 = LocalAlloc(0, v12);
        if ( v7 )
        {
          *(_DWORD *)(a1 + 8) = v6;
          *(_DWORD *)a1 = v7;
          *v7 = 0;
          return v4;
        }
        return -2147024882;
      }
    }
  }
  return v4;
}
