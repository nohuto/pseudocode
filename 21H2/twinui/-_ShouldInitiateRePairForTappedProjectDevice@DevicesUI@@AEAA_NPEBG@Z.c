/*
 * XREFs of ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x180441ABC
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x180441460 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180097280 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

char __fastcall DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(DevicesUI *this, const WCHAR *a2)
{
  __int64 v2; // rsi
  char v3; // bl
  const WCHAR *v6; // r10
  __int64 v7; // rax
  int v8; // r9d
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  int v16; // [rsp+90h] [rbp+30h] BYREF
  char v17; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 94);
  v3 = 0;
  if ( v2 )
  {
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v12 = -1LL;
    if ( (*(int (__fastcall **)(__int64, LPCWCH *, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &lpString1, &v13) >= 0
      && (*(int (__fastcall **)(_QWORD, int *, char *))(**((_QWORD **)this + 94) + 64LL))(
           *((_QWORD *)this + 94),
           &v16,
           &v17) >= 0 )
    {
      v6 = (const WCHAR *)&word_1804A34A3[1];
      LODWORD(v7) = cchCount1[0];
      v8 = -(a2 != 0LL);
      if ( !a2 )
        a2 = (const WCHAR *)&word_1804A34A3[1];
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v7 = -1LL;
          do
            ++v7;
          while ( lpString1[v7] );
        }
        else
        {
          LODWORD(v7) = 0;
        }
      }
      if ( lpString1 )
        v6 = lpString1;
      if ( CompareStringOrdinal(v6, v7, a2, v8, 1) == 2
        && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 48LL))(*((_QWORD *)this + 94)) == 6
        && v16 == 5 )
      {
        v3 = 1;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return v3;
}
