/*
 * XREFs of ?_InitializeComponent@CInputHostLayout@@IAEJXZ @ 0x10124172
 * Callers:
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C8E8 (--$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CInputHostLayout::_InitializeComponent(char *pv)
{
  int result; // eax
  PTP_WORK ThreadpoolWork; // eax
  SID v4; // [esp+Ch] [ebp-1Ch] BYREF
  int v5; // [esp+18h] [ebp-10h]
  int v6; // [esp+1Ch] [ebp-Ch]
  int v7; // [esp+20h] [ebp-8h]

  v4 = SID_InputHostLayout;
  v5 = *((_DWORD *)&SID_InputHostLayout + 3);
  v6 = 0;
  v7 = 0;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)(pv + 36),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&v4,
             1u);
  if ( result >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)CInputHostLayout::_s_ProcessNotificationQueue, pv, 0);
    *((_DWORD *)pv + 45) = ThreadpoolWork;
    if ( ThreadpoolWork )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
