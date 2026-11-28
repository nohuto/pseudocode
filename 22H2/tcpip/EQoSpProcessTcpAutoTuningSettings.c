/*
 * XREFs of EQoSpProcessTcpAutoTuningSettings @ 0x1C022D15C
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x1C022CD88 (EQoSProcessGlobalSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C022CA64 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C022CE4C (EQoSpLogAutoTuningSettingAndStatus.c)
 *     EQoSpParseTcpAutoTuningSetting @ 0x1C022CF68 (EQoSpParseTcpAutoTuningSetting.c)
 *     EQoSpUpdateTcpNSIProvider @ 0x1C022D21C (EQoSpUpdateTcpNSIProvider.c)
 */

__int64 EQoSpProcessTcpAutoTuningSettings()
{
  __int64 v0; // rdx
  int v1; // ebx
  __int64 v2; // r8
  _BYTE v4[4]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+34h] [rbp-44h] BYREF
  int v6; // [rsp+38h] [rbp-40h] BYREF
  WCHAR SourceString[20]; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  v5 = 0;
  v4[0] = 0;
  v1 = EQoSQueryRegValueUnderQoSRootKey((const WCHAR *)L"Tcp Autotuning Level", 0x24u, SourceString, v4, &v5, &v6);
  if ( v1 >= 0 )
  {
    if ( v4[0] )
    {
      if ( v5 != 1 )
      {
        v1 = -1073741492;
        goto LABEL_9;
      }
      SourceString[17] = 0;
      v1 = EQoSpParseTcpAutoTuningSetting(SourceString);
    }
    else
    {
      EQoSpPolicyTcpAutoTuningSetting = -2;
    }
    if ( v1 >= 0 )
      EQoSpUpdateTcpNSIProvider();
  }
LABEL_9:
  EQoSpLogAutoTuningSettingAndStatus((unsigned int)v1, v0, v2);
  return (unsigned int)v1;
}
