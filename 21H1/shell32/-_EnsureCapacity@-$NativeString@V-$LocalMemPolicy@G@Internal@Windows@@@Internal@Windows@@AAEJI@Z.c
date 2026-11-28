/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x698EDA54
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x698ED9ED (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x69BD0BEF (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x69B61B6F (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __userpurge Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        unsigned int a3)
{
  int v4; // ebx
  unsigned int v5; // esi
  unsigned int v6; // esi
  _WORD *v7; // eax
  unsigned int v9; // ecx
  int v10; // ecx
  HLOCAL v11; // eax
  SIZE_T v12; // [esp-8h] [ebp-14h]
  unsigned int v13; // [esp+0h] [ebp-Ch]
  unsigned int *v14; // [esp+4h] [ebp-8h]
  SIZE_T uBytes; // [esp+8h] [ebp-4h] BYREF

  v4 = SizeTAdd((unsigned int)&a3, v13, v14);
  if ( v4 >= 0 )
  {
    HIDWORD(v12) = a2;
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
        v4 = ULongLongToULong(2LL * v5, (unsigned int *)&uBytes);
        if ( v4 >= 0 )
        {
          v9 = uBytes;
          if ( (unsigned int)uBytes - v5 > 0x800 )
          {
            v9 = v5 + 2048;
            LODWORD(uBytes) = v5 + 2048;
          }
          if ( a3 > v9 )
          {
            v9 = a3;
            LODWORD(uBytes) = a3;
          }
          v10 = 2 * v9;
          if ( *(_DWORD *)a1 )
          {
            v11 = LocalReAlloc(*(HLOCAL *)a1, (unsigned int)v10 | 0x200000000LL, HIDWORD(v12));
          }
          else
          {
            LODWORD(v12) = v10;
            v11 = LocalAlloc(0, v12);
          }
          if ( v11 )
          {
            *(_DWORD *)(a1 + 8) = uBytes;
            *(_DWORD *)a1 = v11;
            return v4;
          }
          return -2147024882;
        }
      }
    }
    else
    {
      v6 = a3;
      v4 = ULongLongToULong(2LL * a3, (unsigned int *)&uBytes);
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
