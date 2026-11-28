/*
 * XREFs of ?GetTargetDeviceIDs@MiracastConnection@@UAGJPAPAG0@Z @ 0x103716E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x103712FD (-CopyTo@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __stdcall MiracastConnection::GetTargetDeviceIDs(
        MiracastConnection *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int v3; // esi
  unsigned __int16 *v4; // ecx
  unsigned __int16 *v5; // ecx
  unsigned __int16 *v7; // [esp+Ch] [ebp-18h] BYREF
  int v8; // [esp+10h] [ebp-14h]
  int v9; // [esp+14h] [ebp-10h]
  unsigned __int16 *v10; // [esp+18h] [ebp-Ch] BYREF
  int v11; // [esp+1Ch] [ebp-8h]
  int v12; // [esp+20h] [ebp-4h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v7);
  v8 = -1;
  v9 = -1;
  v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
         (_DWORD *)this + 8,
         &v7);
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v10);
    v11 = -1;
    v12 = -1;
    v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
           (_DWORD *)this + 11,
           &v10);
    if ( v3 >= 0 )
    {
      v4 = v7;
      v7 = 0;
      v9 = 0;
      *a2 = v4;
      v5 = v10;
      v8 = 0;
      v10 = 0;
      v12 = 0;
      v11 = 0;
      *a3 = v5;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v10);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v7);
  return v3;
}
