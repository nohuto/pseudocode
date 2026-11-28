/*
 * XREFs of ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801252F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801345E0 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::get_IsApplicable(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        unsigned __int8 *a2)
{
  int *v2; // rdi
  int v4; // eax
  unsigned int CurrentThemeId; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v2 = (int *)((char *)this + 248);
  if ( (*(int (__fastcall **)(_QWORD, char *))(**((_QWORD **)&xmmword_18033F940 + 1) + 104LL))(
         *((_QWORD *)&xmmword_18033F940 + 1),
         (char *)this + 248) >= 0 )
  {
    v4 = *v2;
  }
  else
  {
    *v2 = -1;
    v4 = -1;
  }
  if ( v4 == -1 )
    return 0LL;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
                     (SystemSettings::Personalization::ThemeHelper *)0xFFFFFFFFLL,
                     &v9);
  v6 = CurrentThemeId;
  if ( !CurrentThemeId )
  {
    if ( *v2 != v9 )
      *a2 = 1;
    return 0LL;
  }
  if ( (int)(CurrentThemeId + 0x80000000) < 0 || CurrentThemeId == -2147483638 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x26F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)CurrentThemeId);
  return v6;
}
