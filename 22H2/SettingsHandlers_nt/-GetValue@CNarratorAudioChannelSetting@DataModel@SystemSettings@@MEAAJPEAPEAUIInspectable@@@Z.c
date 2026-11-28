/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006CFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006D7DC (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18006D948 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006DC4C (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18006DCFC (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2)
{
  int v4; // eax
  char *v5; // r8
  char *i; // rax
  char **v7; // rcx
  char *v8; // r9
  signed __int64 v9; // r9
  unsigned __int16 v10; // r10
  int v11; // ecx
  char **v12; // rax
  char v13; // bl
  unsigned __int16 **v14; // rcx
  int String; // eax
  wil::details::in1diag3 *v16; // rcx
  const char *v17; // r9
  __int64 result; // rax
  char *v19; // [rsp+28h] [rbp-C0h] BYREF
  char *v20; // [rsp+30h] [rbp-B8h]
  char *v21[4]; // [rsp+40h] [rbp-A8h] BYREF
  char *v22[2]; // [rsp+60h] [rbp-88h] BYREF
  __m128i si128; // [rsp+70h] [rbp-78h]
  unsigned __int16 *v24[4]; // [rsp+80h] [rbp-68h] BYREF
  char *v25[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  try
  {
    v4 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x367,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(retaddr, v21);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(this, &v19);
      for ( i = v19; i != v20; i += 32 )
      {
        v7 = v21;
        if ( v21[3] >= (char *)8 )
          v7 = (char **)v21[0];
        v8 = i;
        if ( *((_QWORD *)i + 3) >= 8uLL )
          v8 = *(char **)i;
        v5 = (char *)*((_QWORD *)i + 2);
        if ( v5 == v21[2] )
        {
          if ( v5 )
          {
            v9 = v8 - (char *)v7;
            while ( 1 )
            {
              v10 = *(_WORD *)((char *)v7 + v9);
              if ( v10 != *(_WORD *)v7 )
                break;
              v7 = (char **)((char *)v7 + 2);
              if ( !--v5 )
                goto LABEL_13;
            }
            v11 = v10 < *(_WORD *)v7 ? -1 : 1;
          }
          else
          {
LABEL_13:
            v11 = 0;
          }
          if ( !v11 )
          {
            if ( i != v20 )
            {
              v12 = (char **)std::wstring::wstring(v25, (__int64)v21);
              v13 = 1;
              goto LABEL_21;
            }
            break;
          }
        }
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v22[0]) = 0;
      std::wstring::assign(v22, &pszDefault, (__int64)v5);
      v12 = v22;
      v13 = 2;
LABEL_21:
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(this, v24, v12);
      if ( (v13 & 2) != 0 )
      {
        v13 &= ~2u;
        std::wstring::~wstring(v22);
      }
      if ( (v13 & 1) != 0 )
        std::wstring::~wstring(v25);
      v14 = v24;
      if ( v24[3] >= (unsigned __int16 *)8 )
        v14 = (unsigned __int16 **)v24[0];
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a2);
      v16 = retaddr;
      if ( String >= 0 )
      {
        std::wstring::~wstring((char **)v24);
        std::vector<std::wstring>::_Tidy((__int64)&v19);
        std::wstring::~wstring(v21);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v16,
      (void *)0x37B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String);
    JUMPOUT(0x18006D1DELL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37F,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v17);
  }
  return result;
}
