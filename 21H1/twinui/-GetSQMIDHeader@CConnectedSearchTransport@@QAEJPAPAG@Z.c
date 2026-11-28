/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x102081A8
 * Callers:
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8610 (-GetSQMIDHeader@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __thiscall CConnectedSearchTransport::GetSQMIDHeader(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  int v2; // esi
  unsigned __int16 *v3; // ecx
  int v5; // [esp-8h] [ebp-20h]
  int v6; // [esp-4h] [ebp-1Ch]
  unsigned __int16 *v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h]
  int v9; // [esp+14h] [ebp-4h]

  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 12) && *((_DWORD *)this + 9) )
  {
    v6 = *((_DWORD *)this + 9);
    v7 = 0;
    v5 = *((_DWORD *)this + 12);
    v8 = 0;
    v9 = 0;
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (int)&v7,
           (int)L"M=%s;U=%s",
           v5,
           v6);
    if ( v2 >= 0 )
    {
      v3 = v7;
      v7 = 0;
      v9 = 0;
      v8 = 0;
      *a2 = v3;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  }
  return v2;
}
