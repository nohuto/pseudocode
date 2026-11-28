/*
 * XREFs of ?GetEndpointSessions@AppList@GamingAudio@@AEAAXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x18024FF14
 * Callers:
 *     ?FetchAllSessions@AppList@GamingAudio@@AEAAXXZ @ 0x18024FDC4 (-FetchAllSessions@AppList@GamingAudio@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800647D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18012DFC0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18024F810 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ComPtr@UIAudioSessionM.c)
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x180250620 (-GetSessionInfo@AppList@GamingAudio@@AEAAXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180251E20 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$C.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GamingAudio::AppList::GetEndpointSessions(__int64 *a1, __int64 *a2)
{
  __int64 *v2; // r12
  __int64 *v3; // r15
  __int64 v4; // rbx
  int v5; // eax
  int v6; // esi
  int v7; // eax
  const char *v8; // r9
  __int64 *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned int i; // esi
  __int64 v14; // rbx
  int v15; // eax
  int v17; // [rsp+30h] [rbp-98h] BYREF
  __int64 v18; // [rsp+38h] [rbp-90h] BYREF
  int (__fastcall **v19)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-88h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-80h] BYREF
  int (__fastcall **v21)(_QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp-78h] BYREF
  __int64 v22; // [rsp+58h] [rbp-70h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-68h] BYREF
  int v24[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 *v25; // [rsp+70h] [rbp-58h]
  __int64 v26; // [rsp+78h] [rbp-50h]
  __int64 *v27; // [rsp+80h] [rbp-48h]
  void *v28[4]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v26 = -2LL;
  v2 = a2;
  v3 = a1;
  v20 = a1;
  v25 = a2;
  *(_QWORD *)v24 = 0LL;
  v4 = *a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v4 + 24LL))(
         v4,
         &GUID_bfa971f1_4d5e_40bb_935e_967039bfbee4,
         23LL);
  v6 = v5;
  LODWORD(v19) = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27B,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (const char *)(unsigned int)v5);
  v18 = 0LL;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v24)(
           *(_QWORD *)v24,
           &GUID_77aa99a0_1bd6_484f_8bc7_2c654c9a9b6f,
           &v18);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x281,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v7);
  }
  if ( v18 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)*v2 + 40LL))(*v2, &pv) >= 0 )
    {
      try
      {
        std::wstring::wstring(v28, pv);
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>,0>>::find(
          v3 + 11,
          &v21,
          v28);
        std::wstring::_Tidy(v28, 1, 0LL);
        if ( v21 == (int (__fastcall **)(_QWORD, _QWORD, _QWORD))v3[11]
          && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(
               v18,
               (unsigned __int64)(v3 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64)) >= 0 )
        {
          std::wstring::wstring(v28, pv);
          v9 = std::map<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>>::operator[](v3 + 11, (__int64)v28);
          v10 = *v9;
          v11 = v18;
          if ( *v9 != v18 )
          {
            if ( v18 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
              v10 = *v9;
            }
            v21 = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))v10;
            *v9 = v11;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          }
          std::wstring::_Tidy(v28, 1, 0LL);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x29D,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          v8);
        v6 = (int)v19;
        v3 = v20;
        v2 = v25;
      }
    }
    v17 = 0;
    v22 = 0LL;
    v12 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 40LL))(v12, &v22) >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 24LL))(v22, &v17);
    if ( v6 >= 0 )
    {
      for ( i = 0; (int)i < v17; ++i )
      {
        v20 = 0LL;
        v19 = 0LL;
        v14 = v22;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v14 + 32LL))(v14, i, &v20);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x2BD,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
            (const char *)(unsigned int)v15);
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))*v20)(
                 v20,
                 &GUID_bfb7ff88_7239_4fc9_8fa2_07c950be9c6d,
                 (__int64 *)&v19) >= 0 )
          {
            v27 = (__int64 *)&v21;
            v21 = v19;
            if ( v19 )
              (*((void (__fastcall **)(int (__fastcall **)(_QWORD, _QWORD, _QWORD)))*v19 + 1))(v19);
            GamingAudio::AppList::GetSessionInfo(v3, &v21);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( pv )
      CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
}
