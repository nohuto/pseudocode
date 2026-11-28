/*
 * XREFs of ?InitializeWithFlags@CApplicationTileInformation@@UAGJPBG0KK@Z @ 0x69BE5590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x69CEA94F (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 */

HRESULT __stdcall CApplicationTileInformation::InitializeWithFlags(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  int *v5; // ebx
  HRESULT v6; // esi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned __int16 **v11; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-38h]
  _WORD v13[4]; // [esp+10h] [ebp-2Ch] BYREF
  const unsigned __int16 *v14; // [esp+18h] [ebp-24h]
  const unsigned __int16 *v15; // [esp+20h] [ebp-1Ch] BYREF
  int v16; // [esp+24h] [ebp-18h]
  int v17; // [esp+28h] [ebp-14h]
  int v18; // [esp+38h] [ebp-4h]

  v5 = (int *)((char *)this + 44);
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 17) = 3;
  v6 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 11);
  if ( v6 < 0 )
    goto LABEL_13;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  v16 = -1;
  v17 = -1;
  v6 = ParseAppUserModelId(0, v11, v12);
  if ( v6 >= 0 )
  {
    v7 = *v5;
    v13[0] = 31;
    v14 = a2;
    v6 = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, _WORD *))(*(_DWORD *)v7 + 24))(
           *(_DWORD *)(*(_DWORD *)v7 + 24),
           v7,
           &PKEY_AppUserModel_ID,
           v13);
    if ( v6 >= 0 )
    {
      v8 = *v5;
      v13[0] = 31;
      v14 = v15;
      v6 = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             PKEY_AppUserModel_PackageFamilyName,
             v13);
      if ( v6 >= 0 )
      {
        v9 = *v5;
        v13[0] = 19;
        v14 = a5;
        v6 = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v9 + 24))(
               *(_DWORD *)(*(_DWORD *)v9 + 24),
               v9,
               PKEY_Tile_Flags,
               v13);
        if ( v6 >= 0 )
          *((_DWORD *)this + 15) = a4 & 0x1E3FF;
      }
    }
  }
  v18 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
  if ( v6 < 0 )
  {
LABEL_13:
    if ( !*((_DWORD *)this + 21) )
      *((_DWORD *)this + 21) = 12;
  }
  return v6;
}
