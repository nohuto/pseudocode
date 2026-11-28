/*
 * XREFs of ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x180196578
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x180189820 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAAXXZ @ 0x180031D5C (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18019A8A0 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r9
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  unsigned __int64 v8; // r14
  __int64 **v9; // rcx
  __int64 i; // rcx
  __int64 *j; // rdx
  size_t v12; // r14
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  __int64 **v18; // rax
  __int64 k; // rax
  __int64 *m; // rcx
  _QWORD *n; // rbx
  _QWORD *v22; // r14
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  _QWORD *v25; // rsi
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rax
  const char *v29; // r9
  __int64 result; // rax
  __int128 v31; // [rsp+40h] [rbp-A8h] BYREF
  char *v32; // [rsp+50h] [rbp-98h]
  _QWORD *v33; // [rsp+58h] [rbp-90h]
  _QWORD *v34; // [rsp+60h] [rbp-88h]
  __int128 *v35; // [rsp+68h] [rbp-80h]
  int v36; // [rsp+70h] [rbp-78h] BYREF
  _QWORD *v37; // [rsp+78h] [rbp-70h]
  _QWORD *v38; // [rsp+80h] [rbp-68h]
  __int64 v39; // [rsp+88h] [rbp-60h]
  _QWORD *v40; // [rsp+90h] [rbp-58h]
  __int64 v41; // [rsp+98h] [rbp-50h]
  char v42; // [rsp+A0h] [rbp-48h]
  int v43; // [rsp+A4h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int128 *v45; // [rsp+F0h] [rbp+8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    367,
    "EnumerateCustomizedApps: count=%d",
    *(_QWORD *)(a1 + 344));
  try
  {
    v5 = *(_QWORD **)(a1 + 336);
    v6 = (_QWORD *)*v5;
    v31 = 0LL;
    v32 = 0LL;
    v7 = v6;
    v8 = 0LL;
    if ( v6 == v5 )
      goto LABEL_35;
    do
    {
      ++v8;
      v9 = (__int64 **)v7[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = v7[1]; !*(_BYTE *)(i + 25) && v7 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v7 = (_QWORD *)i;
        v7 = (_QWORD *)i;
      }
      else
      {
        v7 = (_QWORD *)v7[2];
        for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v7 = j;
      }
    }
    while ( v7 != v5 );
    if ( !v8 )
    {
LABEL_35:
      v17 = (_QWORD *)*((_QWORD *)&v31 + 1);
      goto LABEL_36;
    }
    if ( v8 > 0x1FFFFFFFFFFFFFFLL )
      std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
    v12 = v8 << 7;
    if ( v12 >= 0x1000 )
    {
      v13 = v12 + 39;
      if ( v12 + 39 < v12 )
        v13 = -1LL;
      v14 = operator new(v13);
      if ( v14 )
      {
        v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v17 - 1) = v14;
        goto LABEL_23;
      }
      _o__invalid_parameter_noinfo_noreturn(v16, v15);
      __debugbreak();
    }
    if ( v12 )
      v17 = operator new(v12);
    else
      v17 = 0LL;
LABEL_23:
    *(_QWORD *)&v31 = v17;
    *((_QWORD *)&v31 + 1) = v17;
    v32 = (char *)v17 + v12;
    v45 = &v31;
    v33 = v17;
    v34 = v17;
    v35 = &v31;
    while ( v6 != v5 )
    {
      std::wstring::wstring(v17, (__int64)(v6 + 4));
      std::wstring::wstring(v17 + 4, (__int64)(v6 + 8));
      std::wstring::wstring(v17 + 8, (__int64)(v6 + 12));
      std::wstring::wstring(v17 + 12, (__int64)(v6 + 16));
      v17 += 16;
      v34 = v17;
      v18 = (__int64 **)v6[2];
      if ( *((_BYTE *)v18 + 25) )
      {
        for ( k = v6[1]; !*(_BYTE *)(k + 25) && v6 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          v6 = (_QWORD *)k;
        v6 = (_QWORD *)k;
      }
      else
      {
        v6 = (_QWORD *)v6[2];
        for ( m = *v18; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v6 = m;
      }
    }
    *((_QWORD *)&v31 + 1) = v17;
LABEL_36:
    LOBYTE(v4) = (_BYTE)v45;
    std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v31,
      v17,
      (__int64)((__int64)v17 - v31) >> 7,
      v4);
    v22 = (_QWORD *)*((_QWORD *)&v31 + 1);
    for ( n = (_QWORD *)v31; n != v22; n += 16 )
    {
      v23 = n + 8;
      v24 = n + 8;
      if ( n[11] >= 8uLL )
        v24 = (_QWORD *)*v23;
      v25 = n + 4;
      v26 = n + 4;
      if ( n[7] >= 8uLL )
        v26 = (_QWORD *)*v25;
      v27 = n;
      if ( n[3] >= 8uLL )
        v27 = (_QWORD *)*n;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        386,
        "EnumerateCustomizedApps: appId=%ws, friendlyName=%ws, imagePath=%ws",
        v27,
        v26,
        v24);
      v39 = 0LL;
      v41 = 0LL;
      v42 = 0;
      v43 = 0;
      v36 = 1;
      v28 = n;
      if ( n[3] >= 8uLL )
        v28 = (_QWORD *)*n;
      v37 = v28;
      if ( n[7] >= 8uLL )
        v25 = (_QWORD *)*v25;
      v38 = v25;
      if ( n[11] >= 8uLL )
        v23 = (_QWORD *)*v23;
      v40 = v23;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v36);
    }
    std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Tidy((char ***)&v31);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18F,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v29);
  }
  return result;
}
