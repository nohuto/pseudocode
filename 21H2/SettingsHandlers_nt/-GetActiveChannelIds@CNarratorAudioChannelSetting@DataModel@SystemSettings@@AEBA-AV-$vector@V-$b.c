/*
 * XREFs of ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18006DCFC
 * Callers:
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006CFE0 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18006DF24 (-GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800377D0 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // [rsp+30h] [rbp-19h] BYREF
  __int64 v16; // [rsp+38h] [rbp-11h] BYREF
  __int64 v17; // [rsp+40h] [rbp-9h] BYREF
  int v18; // [rsp+48h] [rbp-1h]
  LPVOID pv[2]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v20; // [rsp+60h] [rbp+17h] BYREF
  __int128 v21; // [rsp+70h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  pv[1] = a2;
  v18 = 0;
  v16 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 248) + 24LL))(
         *(_QWORD *)(a1 + 248),
         0LL,
         1LL,
         &v16);
  v4 = retaddr;
  if ( v3 < 0 )
    goto LABEL_19;
  v15 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x426,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x18006DF1DLL);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v18 = 1;
  v6 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v17 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, v6, &v17);
      v8 = retaddr;
      if ( v7 < 0 )
        goto LABEL_18;
      pv[0] = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 40LL))(v17, pv);
      if ( v9 < 0 )
        break;
      *(_QWORD *)&v21 = 0LL;
      *((_QWORD *)&v21 + 1) = 7LL;
      LOWORD(v20) = 0;
      std::wstring::assign((char **)&v20, (_WORD *)pv[0], v10);
      v11 = (_QWORD *)a2[1];
      if ( (_QWORD *)a2[2] == v11 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a2, v11, (__int64)&v20);
      }
      else
      {
        v11[2] = 0LL;
        v11[3] = 0LL;
        *(_OWORD *)v11 = v20;
        *((_OWORD *)v11 + 1) = v21;
        *(_QWORD *)&v21 = 0LL;
        *((_QWORD *)&v21 + 1) = 7LL;
        LOWORD(v20) = 0;
        a2[1] += 32LL;
      }
      std::wstring::~wstring((char **)&v20);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( ++v6 >= v15 )
        goto LABEL_14;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v9);
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x42C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v7);
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x423,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
LABEL_14:
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return a2;
}
