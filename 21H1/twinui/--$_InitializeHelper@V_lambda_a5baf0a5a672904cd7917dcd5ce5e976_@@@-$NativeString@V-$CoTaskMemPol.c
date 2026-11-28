/*
 * XREFs of ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x101A9925
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x10222062 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJ.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x100A3E4D (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ??R_lambda_0e8bda52f8dae1b2226a749ff7487562_@@QBEJPBGPADPAGI@Z @ 0x101A9C20 (--R_lambda_0e8bda52f8dae1b2226a749ff7487562_@@QBEJPBGPADPAGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_a5baf0a5a672904cd7917dcd5ce5e976_>(
        int this,
        LPCVOID lpSource,
        int a3,
        int a4)
{
  unsigned int v4; // eax
  int v6; // esi
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-Ch]
  unsigned int *v10; // [esp+4h] [ebp-8h]
  unsigned int i; // [esp+8h] [ebp-4h] BYREF

  v4 = 32;
  for ( i = 32; ; v4 = i )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(this, v4);
    if ( v6 < 0 )
      break;
    v7 = _lambda_0e8bda52f8dae1b2226a749ff7487562_::operator()(lpSource, a3, *(LPWSTR *)this, *(_DWORD *)(this + 8));
    v6 = v7;
    if ( v7 != -2147024774 )
    {
      if ( v7 >= 0 )
      {
        *(_DWORD *)(this + 4) = -1;
        return v6;
      }
      break;
    }
    v6 = SizeTAdd(32, *(_DWORD *)(this + 8), (int *)&i, v9, v10);
    if ( v6 < 0 )
      break;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  return v6;
}
