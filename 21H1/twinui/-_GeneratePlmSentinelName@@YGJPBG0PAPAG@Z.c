/*
 * XREFs of ?_GeneratePlmSentinelName@@YGJPBG0PAPAG@Z @ 0x103D970E
 * Callers:
 *     ?_GetPlmSentinel@@YGJPBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PAPAX@Z @ 0x103D9765 (-_GetPlmSentinel@@YGJPBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PAPAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __userpurge _GeneratePlmSentinelName@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v4; // esi
  int v5; // ecx
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h]
  int v9; // [esp+14h] [ebp-4h]

  *(_DWORD *)a2 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (int)&v7,
         (int)L"PlmSentinel_%s:%s",
         L"StreamedFileTaskCompletion",
         a1);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v7 = 0;
    v9 = 0;
    v8 = 0;
    *(_DWORD *)a2 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return v4;
}
