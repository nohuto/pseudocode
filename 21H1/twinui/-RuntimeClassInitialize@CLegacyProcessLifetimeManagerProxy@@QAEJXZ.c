/*
 * XREFs of ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QAEJXZ @ 0x10105CA7
 * Callers:
 *     ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101044AD (--$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1019E969 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CLegacyProcessLifetimeManagerProxy::RuntimeClassInitialize(CLegacyProcessLifetimeManagerProxy *this)
{
  void *v2; // eax
  LPVOID v3; // edi
  int *v4; // ebx
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-40h]
  const char *v8; // [esp+4h] [ebp-3Ch]
  int v9; // [esp+8h] [ebp-38h]
  LPVOID ppv; // [esp+14h] [ebp-2Ch] BYREF
  SID v12; // [esp+18h] [ebp-28h] BYREF
  int v13; // [esp+24h] [ebp-1Ch]
  int v14; // [esp+28h] [ebp-18h]
  int v15; // [esp+2Ch] [ebp-14h]
  int v16; // [esp+3Ch] [ebp-4h]

  ppv = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(&CLSID_ShellServiceHost, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( (int)v2 < 0 )
    goto LABEL_5;
  v3 = ppv;
  v4 = (int *)((char *)this + 76);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v4);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
                 *(_DWORD *)(*(_DWORD *)v3 + 12),
                 v3,
                 &SID_ProcessLifetimeManagerControl,
                 &_GUID_00000000_0000_0000_c000_000000000046,
                 v4);
  if ( (int)v2 < 0
    || (v5 = *v4,
        v12 = SID_ProcessLifetimeManagerControl,
        v13 = *((_DWORD *)&SID_ProcessLifetimeManagerControl + 3),
        v15 = 0,
        v14 = v5,
        v2 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                       (CLegacyProcessLifetimeManagerProxy *)((char *)this + 20),
                       (const struct CImmersiveShellComponent::ISC_SERVICE *)&v12,
                       1u),
        (int)v2 < 0) )
  {
LABEL_5:
    while ( 1 )
      wil::details::in1diag3::FailFast_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
        v2,
        v7,
        v8,
        v9);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return 0;
}
