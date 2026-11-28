/*
 * XREFs of ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AAE_NPBG@Z @ 0x104046F7
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x10402342 (-CompareOrdinalIgnoreCase@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

bool __thiscall DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(DevicesUI *this, const WCHAR *lpString2)
{
  bool v3; // bl
  int v4; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, int *, _BYTE *); // ecx
  int v6; // ecx
  int v8; // [esp+Ch] [ebp-20h] BYREF
  int v9; // [esp+10h] [ebp-1Ch]
  int v10; // [esp+14h] [ebp-18h]
  const unsigned __int16 *v11; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+1Ch] [ebp-10h]
  int v13; // [esp+20h] [ebp-Ch]
  _BYTE v14[4]; // [esp+24h] [ebp-8h] BYREF
  int v15; // [esp+28h] [ebp-4h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 114);
  v15 = v4;
  if ( v4 )
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v8);
    v9 = -1;
    v10 = -1;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
    v12 = -1;
    v13 = -1;
    if ( (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **, int *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v15,
           &v11,
           &v8) >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, int *, _BYTE *))(**((_DWORD **)this + 114) + 32);
      if ( v5(v5, *((_DWORD *)this + 114), &v15, v14) >= 0
        && Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v11,
             lpString2,
             v6) == 2
        && (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 114) + 24))(
             *(_DWORD *)(**((_DWORD **)this + 114) + 24),
             *((_DWORD *)this + 114)) == 6 )
      {
        v3 = v15 == 5;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v8);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
  }
  return v3;
}
