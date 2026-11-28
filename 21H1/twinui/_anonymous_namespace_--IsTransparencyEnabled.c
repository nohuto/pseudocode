/*
 * XREFs of _anonymous_namespace_::IsTransparencyEnabled @ 0x102E2B59
 * Callers:
 *     _anonymous_namespace_::GetBackgroundAlpha @ 0x102E0E13 (_anonymous_namespace_--GetBackgroundAlpha.c)
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x102E0E3D (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReducedVisualEffects@@YG_NXZ @ 0x10253905 (-ReducedVisualEffects@@YG_NXZ.c)
 */

char __thiscall anonymous_namespace_::IsTransparencyEnabled(char *this)
{
  char v1; // bl
  void *BOOLWithREGSAM; // eax
  void *v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  unsigned __int16 v7[2]; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = 0;
  BOOLWithREGSAM = (void *)SHRegGetBOOLWithREGSAM(
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                             HKEY_CURRENT_USER,
                             (const WCHAR *)&stru_1008209C,
                             0,
                             v7,
                             v5,
                             0);
  if ( (int)BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      BOOLWithREGSAM,
      v6,
      *(const char **)v7,
      savedregs);
  if ( *(_DWORD *)v7 && !ReducedVisualEffects(v3) )
    return 1;
  return v1;
}
