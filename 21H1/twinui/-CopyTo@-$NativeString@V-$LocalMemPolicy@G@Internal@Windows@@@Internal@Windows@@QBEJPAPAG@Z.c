/*
 * XREFs of ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x103712FD
 * Callers:
 *     ?GetTargetDeviceIDs@MiracastConnection@@UAGJPAPAG0@Z @ 0x103716E0 (-GetTargetDeviceIDs@MiracastConnection@@UAGJPAPAG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x1037189E (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
        _DWORD *this,
        _DWORD *a2)
{
  int v2; // esi
  int v3; // ecx
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h]
  int v7; // [esp+14h] [ebp-4h]

  *a2 = 0;
  if ( !*this )
    return -2147023728;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v2 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(this);
  if ( v2 >= 0 )
  {
    v3 = v5;
    v5 = 0;
    v7 = 0;
    v6 = 0;
    *a2 = v3;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v5);
  return v2;
}
