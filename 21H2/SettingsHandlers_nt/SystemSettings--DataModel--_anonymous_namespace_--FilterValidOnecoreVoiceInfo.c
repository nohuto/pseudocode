/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x18006A9E8
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006B360 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice @ 0x18006A834 (SystemSettings--DataModel--_anonymous_namespace_--IsFunctionalVoice.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180070E2C (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo(char **a1)
{
  HRESULT v2; // eax
  int v3; // eax
  const char *v4; // r9
  wil::details::in1diag3 *v5; // rcx
  char *v6; // rsi
  char *i; // rdi
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  char *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *j; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // [rsp+20h] [rbp-58h] BYREF
  char v19; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v20; // [rsp+30h] [rbp-48h] BYREF
  HSTRING v21; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v18 = 0LL;
  v21 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Media.SpeechSynthesis.SpeechSynthesizer", 0x2Fu, &v20, &v21);
  try
  {
    if ( v2 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    }
    else
    {
      v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
             v21,
             &v18);
      v5 = retaddr;
      if ( v3 >= 0 )
      {
        v6 = a1[1];
        for ( i = *a1; i != v6 && SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(v18); i += 8 )
          ;
        v8 = (__int64 *)i;
        if ( i != v6 )
        {
          while ( 1 )
          {
            i += 8;
            if ( i == v6 )
              break;
            if ( SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(v18) )
            {
              if ( &v19 == i )
              {
                v9 = 0LL;
              }
              else
              {
                v9 = *(_QWORD *)i;
                *(_QWORD *)i = 0LL;
              }
              v10 = *v8;
              *v8 = v9;
              if ( v10 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
              ++v8;
            }
          }
        }
        v11 = a1[1];
        if ( v6 != v11 )
        {
          do
          {
            v12 = 0LL;
            if ( &v19 != v6 )
            {
              v12 = *(_QWORD *)v6;
              *(_QWORD *)v6 = 0LL;
            }
            v13 = *v8;
            *v8 = v12;
            if ( v13 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            ++v8;
            v6 += 8;
          }
          while ( v6 != v11 );
          v11 = a1[1];
        }
        for ( j = v8; j != (__int64 *)v11; ++j )
        {
          v15 = *j;
          if ( *j )
          {
            *j = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        a1[1] = (char *)v8;
        v16 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x85,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    JUMPOUT(0x18006ABBALL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8E,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v4);
  }
  return result;
}
