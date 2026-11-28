/*
 * XREFs of ?CreatePersonality@SingleViewShellExperienceEventHandler@@UAEJPAVCSingleViewShellExperience@@PAV?$unique_ptr@VSingleViewShellExperiencePersonality@@U?$default_delete@VSingleViewShellExperiencePersonality@@@wistd@@@wistd@@@Z @ 0x100F88B0
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall SingleViewShellExperienceEventHandler::CreatePersonality(int a1, void (__thiscall ****a2)(_DWORD, int))
{
  _DWORD *v2; // eax
  void (__thiscall ***v3)(_DWORD, int); // ebx
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v2 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  if ( v2 )
  {
    v2[1] = a1;
    *v2 = &DesktopSingleViewShellExperiencePersonality::`vftable';
    v2[2] = 0;
    v2[3] = 0;
    v2[4] = 0;
  }
  else
  {
    v2 = 0;
  }
  v3 = *a2;
  *a2 = (void (__thiscall ***)(_DWORD, int))v2;
  if ( v3 )
  {
    (**v3)(v3, 1);
    v2 = *a2;
  }
  if ( v2 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    234,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
    (void *)0x8007000E,
    v5,
    v6,
    v7);
  return -2147024882;
}
