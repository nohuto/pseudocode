/*
 * XREFs of ?RuntimeClassInitialize@ShellTargetingTracker@@QAEJXZ @ 0x1011B5D3
 * Callers:
 *     ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B558 (--$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall ShellTargetingTracker::RuntimeClassInitialize(ShellTargetingTracker *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  SID v6; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+14h] [ebp-10h]
  int v8; // [esp+18h] [ebp-Ch]
  int v9; // [esp+1Ch] [ebp-8h]
  int retaddr; // [esp+28h] [ebp+4h]

  v6 = SID_ShellTargetingTracker;
  v7 = *((_DWORD *)&SID_ShellTargetingTracker + 3);
  v8 = 0;
  v9 = 0;
  v1 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (ShellTargetingTracker *)((char *)this + 20),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
                 1u);
  v2 = v1;
  if ( (int)v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      74,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      v1,
      v4,
      v5,
      *(int *)&v6.Revision);
  return v2;
}
