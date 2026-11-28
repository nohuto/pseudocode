/*
 * XREFs of __EH_prolog3_GS_align @ 0x10153C49
 * Callers:
 *     ??0failure@ios_base@std@@QAE@PBDABVerror_code@2@@Z @ 0x1024F531 (--0failure@ios_base@std@@QAE@PBDABVerror_code@2@@Z.c)
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102531B0 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__usercall _EH_prolog3_GS_align@<eax>(int a1@<eax>, int a2@<ebp>, int a3, int a4, int a5)
{
  void *v7; // esp
  int v9; // [esp-8h] [ebp-10h] BYREF
  _DWORD v10[3]; // [esp-4h] [ebp-Ch] BYREF

  v10[1] = a1;
  v10[2] = -1;
  v7 = alloca(a3);
  *(_DWORD *)(((unsigned int)&v9 & -a4) - 4) = (unsigned int)&a2 ^ __security_cookie;
  v10[0] = a5;
  return v10;
}
