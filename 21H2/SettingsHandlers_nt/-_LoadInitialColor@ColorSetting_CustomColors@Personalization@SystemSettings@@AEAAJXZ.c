/*
 * XREFs of ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x180104CD4
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180104D60 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(
        SystemSettings::Personalization::ColorSetting_CustomColors *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 v7; // [rsp+39h] [rbp+11h]
  unsigned __int8 v8; // [rsp+3Ah] [rbp+12h]
  unsigned __int8 v9; // [rsp+3Bh] [rbp+13h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_180341318 + 72LL))(
         qword_180341318,
         3LL,
         &v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 63) = v7 | (v9 << 16) | (v8 << 8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
