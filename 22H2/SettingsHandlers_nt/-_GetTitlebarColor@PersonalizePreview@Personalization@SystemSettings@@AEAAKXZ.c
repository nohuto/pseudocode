/*
 * XREFs of ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x180120C4C
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180120DC0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x18012EE0C (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  int RegBoolean; // eax
  NTSTATUS v2; // eax
  signed int v3; // eax
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  SystemSettings::Personalization::PersonalizePreview **p_CallbackContext; // rcx
  BOOL v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  SystemSettings::Personalization::PersonalizePreview *v10; // [rsp+40h] [rbp+10h] BYREF
  __int64 CallbackContext; // [rsp+48h] [rbp+18h] BYREF
  ULONG ChangeStamp; // [rsp+50h] [rbp+20h] BYREF

  v10 = this;
  LOBYTE(v10) = 0;
  RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                 (HKEY)this,
                 L"Software\\Microsoft\\Windows\\DWM",
                 L"ColorPrevalence",
                 (unsigned __int8 *)&v10);
  if ( RegBoolean < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)RegBoolean);
  LODWORD(CallbackContext) = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
         &CallbackContext,
         0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 <= 0 )
    v4 = (unsigned int)v3;
  if ( (v4 & 0x80000000) == 0LL )
  {
    if ( (_DWORD)CallbackContext == 1 )
      goto LABEL_10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      (const char *)v4);
  }
  if ( (_BYTE)v10 )
  {
    v10 = 0LL;
    GetUserColorPreference(&v10, 0LL);
    v5 = 4LL;
    p_CallbackContext = &v10;
    return GetColorFromPreference(p_CallbackContext, v5, 0LL, 1LL);
  }
LABEL_10:
  v7 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, SystemSettings::Personalization::PersonalizePreview **))(*(_QWORD *)qword_18033F318 + 72LL))(
         qword_18033F318,
         7LL,
         &v10) >= 0 )
    v7 = (BYTE3(v10) | ((BYTE2(v10) | ((BYTE1(v10) | ((unsigned __int8)v10 << 8)) << 8)) << 8)) == -1;
  CallbackContext = 0LL;
  GetUserColorPreference(&CallbackContext, 0LL);
  v5 = (unsigned int)(4 * v7 + 339);
  p_CallbackContext = (SystemSettings::Personalization::PersonalizePreview **)&CallbackContext;
  return GetColorFromPreference(p_CallbackContext, v5, 0LL, 1LL);
}
