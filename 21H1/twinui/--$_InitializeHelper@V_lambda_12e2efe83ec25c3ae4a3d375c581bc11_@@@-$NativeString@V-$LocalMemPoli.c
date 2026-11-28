/*
 * XREFs of ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x103D3F8A
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x103D44C6 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPB.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x1021DB6D (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z.c)
 *     ??R_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@QBEJPBGPADPAGI@Z @ 0x103D3FF5 (--R_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@QBEJPBGPADPAGI@Z.c)
 */

unsigned int *__userpurge Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_12e2efe83ec25c3ae4a3d375c581bc11_>@<eax>(
        int *a1@<ecx>,
        unsigned int *a2@<esi>,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v5; // eax
  char *v7; // ecx
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int *v11; // [esp+4h] [ebp-8h]
  unsigned int i; // [esp+8h] [ebp-4h] BYREF

  v5 = 32;
  for ( i = 32; ; v5 = i )
  {
    a2 = (unsigned int *)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
                           (int)a1,
                           a2,
                           v5);
    if ( (int)a2 < 0 )
      break;
    v8 = _lambda_12e2efe83ec25c3ae4a3d375c581bc11_::operator()(v7, a3, a4, *a1, a1[2]);
    a2 = (unsigned int *)v8;
    if ( v8 != -2147024774 )
    {
      if ( v8 >= 0 )
      {
        a1[1] = -1;
        return a2;
      }
      break;
    }
    a2 = (unsigned int *)SizeTAdd(32, a1[2], (int *)&i, v10, v11);
    if ( (int)a2 < 0 )
      break;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)a1);
  return a2;
}
