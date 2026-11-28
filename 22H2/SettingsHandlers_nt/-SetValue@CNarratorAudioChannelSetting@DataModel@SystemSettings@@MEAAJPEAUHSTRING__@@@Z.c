/*
 * XREFs of ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006D440
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006D7DC (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18006D948 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18006DFD8 (-SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18006E0A8 (-SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180070638 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180071FE8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007210C (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        HSTRING a2)
{
  int v4; // eax
  PCWSTR StringRawBuffer; // rsi
  const char *v6; // r9
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  unsigned int i; // ebx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  int v15; // eax
  __int64 v16; // r8
  wil::details::in1diag3 *v17; // rcx
  char **v18; // rax
  signed __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  const char *v27; // r9
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rcx
  __int64 result; // rax
  __int64 v31; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-78h] BYREF
  __int64 v34; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int16 *v35; // [rsp+50h] [rbp-68h] BYREF
  char *v36[4]; // [rsp+58h] [rbp-60h] BYREF
  char *v37[4]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    LODWORD(v31) = 0;
    v4 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x39F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v35,
        &pszDefault,
        -1LL);
      LODWORD(v31) = 2;
      v7 = retaddr;
      if ( v35 )
      {
        v34 = 0LL;
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 31) + 24LL))(
               *((_QWORD *)this + 31),
               0LL,
               1LL,
               &v34);
        v9 = retaddr;
        if ( v8 >= 0 )
        {
          v32 = 0;
          v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v32);
          v11 = retaddr;
          if ( v10 >= 0 )
          {
            for ( i = 0; i < v32; ++i )
            {
              v31 = 0LL;
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 32LL))(v34, i, &v31);
              v14 = retaddr;
              if ( v13 < 0 )
                goto LABEL_37;
              pv = 0LL;
              v15 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v31 + 40LL))(v31, &pv);
              v17 = retaddr;
              if ( v15 < 0 )
                goto LABEL_38;
              v36[2] = 0LL;
              v36[3] = (char *)7;
              LOWORD(v36[0]) = 0;
              std::wstring::assign(v36, pv, v16);
              SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(this, v37, v36);
              std::wstring::~wstring(v36);
              v18 = v37;
              if ( v37[3] >= (char *)8 )
                v18 = (char **)v37[0];
              v19 = (char *)StringRawBuffer - (char *)v18;
              do
              {
                v20 = *(unsigned __int16 *)((char *)v18 + v19);
                v21 = *(unsigned __int16 *)v18 - v20;
                if ( v21 )
                  break;
                v18 = (char **)((char *)v18 + 2);
              }
              while ( v20 );
              if ( !v21 )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  &v35,
                  &pv);
                std::wstring::~wstring(v37);
                if ( pv )
                  CoTaskMemFree(pv);
                v22 = v31;
                if ( v31 )
                {
                  v31 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                }
                break;
              }
              std::wstring::~wstring(v37);
              if ( pv )
                CoTaskMemFree(pv);
              v25 = v31;
              if ( v31 )
              {
                v31 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
              }
            }
            v23 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDesiredDeviceId(this, v35);
            v24 = retaddr;
            if ( v23 >= 0 )
            {
              v26 = SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(this, v35);
              v28 = retaddr;
              if ( v26 >= 0 )
              {
                v29 = v34;
                if ( v34 )
                {
                  v34 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                }
                if ( v35 )
                  CoTaskMemFree(v35);
                return 0LL;
              }
LABEL_40:
              wil::details::in1diag3::Throw_Hr(
                v28,
                (void *)0x3C1,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                (const char *)(unsigned int)v26);
              JUMPOUT(0x18006D7D3LL);
            }
LABEL_39:
            wil::details::in1diag3::Throw_Hr(
              v24,
              (void *)0x3BD,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
              (const char *)(unsigned int)v23);
            goto LABEL_40;
          }
LABEL_36:
          wil::details::in1diag3::Throw_Hr(
            v11,
            (void *)0x3A9,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)v10);
LABEL_37:
          wil::details::in1diag3::Throw_Hr(
            v14,
            (void *)0x3AE,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)v13);
LABEL_38:
          wil::details::in1diag3::Throw_Hr(
            v17,
            (void *)0x3B1,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)v15);
          goto LABEL_39;
        }
LABEL_35:
        wil::details::in1diag3::Throw_Hr(
          v9,
          (void *)0x3A6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_36;
      }
    }
    wil::details::in1diag3::_Throw_NullAlloc(
      v7,
      (void *)0xD18,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v6);
    goto LABEL_35;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C5,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v27);
  }
  return result;
}
