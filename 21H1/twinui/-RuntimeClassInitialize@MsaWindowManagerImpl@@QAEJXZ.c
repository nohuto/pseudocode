/*
 * XREFs of ?RuntimeClassInitialize@MsaWindowManagerImpl@@QAEJXZ @ 0x10118CFC
 * Callers:
 *     ??$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10118C68 (--$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall MsaWindowManagerImpl::RuntimeClassInitialize(MsaWindowManagerImpl *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  GUID v6; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+18h] [ebp-Ch]
  int v8; // [esp+1Ch] [ebp-8h]
  int retaddr; // [esp+28h] [ebp+4h]

  v6 = _GUID_6932b003_ec34_43d7_9cbf_12a1e5a4ed24;
  v7 = 0;
  v8 = 0;
  v1 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (MsaWindowManagerImpl *)((char *)this + 20),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
                 1u);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    41,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    v1,
    v4,
    v5,
    v6.Data1);
  return v2;
}
