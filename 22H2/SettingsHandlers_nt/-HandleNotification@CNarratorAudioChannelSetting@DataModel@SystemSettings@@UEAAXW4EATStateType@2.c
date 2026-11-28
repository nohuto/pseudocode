/*
 * XREFs of ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006CE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006DB9C (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006DC4C (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rcx
  char **v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // r11
  int v9; // eax
  char **v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int16 v13; // r11
  int v14; // eax
  __int64 v15; // r8
  const char *v16; // r9
  char *v17[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-40h]
  unsigned __int64 v19; // [rsp+40h] [rbp-38h]
  char *Src[2]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-20h]
  unsigned __int64 v22; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 48), 1, 1) == 1 )
  {
    try
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(a1, Src);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v2, v17);
      v3 = Src;
      if ( v22 >= 8 )
        v3 = (char **)Src[0];
      v4 = a1 + 56;
      if ( *(_QWORD *)(a1 + 80) >= 8uLL )
        v4 = *(_QWORD *)(a1 + 56);
      v5 = *(_QWORD *)(a1 + 72);
      v6 = v5;
      if ( v21 < v5 )
        v6 = v21;
      if ( v6 )
      {
        v7 = v4 - (_QWORD)v3;
        while ( 1 )
        {
          v8 = *(_WORD *)((char *)v3 + v7);
          if ( v8 != *(_WORD *)v3 )
            break;
          v3 = (char **)((char *)v3 + 2);
          if ( !--v6 )
            goto LABEL_13;
        }
        v9 = v8 < *(_WORD *)v3 ? -1 : 1;
      }
      else
      {
LABEL_13:
        v9 = 0;
      }
      if ( v9 || v5 < v21 || v5 > v21 )
        goto LABEL_31;
      v10 = v17;
      if ( v19 >= 8 )
        v10 = (char **)v17[0];
      v5 = a1 + 88;
      if ( *(_QWORD *)(a1 + 112) >= 8uLL )
        v5 = *(_QWORD *)(a1 + 88);
      v11 = *(_QWORD *)(a1 + 104);
      v12 = v11;
      if ( v18 < v11 )
        v12 = v18;
      if ( v12 )
      {
        v5 -= (unsigned __int64)v10;
        while ( 1 )
        {
          v13 = *(_WORD *)((char *)v10 + v5);
          if ( v13 != *(_WORD *)v10 )
            break;
          v10 = (char **)((char *)v10 + 2);
          if ( !--v12 )
            goto LABEL_27;
        }
        v14 = v13 < *(_WORD *)v10 ? -1 : 1;
      }
      else
      {
LABEL_27:
        v14 = 0;
      }
      if ( v14 || v11 < v18 || v11 > v18 )
      {
LABEL_31:
        std::wstring::operator=((char **)(a1 + 56), Src, v5);
        std::wstring::operator=((char **)(a1 + 88), v17, v15);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
          L"Value");
      }
      std::wstring::~wstring(v17);
      std::wstring::~wstring(Src);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x362,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        v16);
    }
  }
}
