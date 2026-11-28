/*
 * XREFs of _AslEnvGetProcessWowInfo@20 @ 0x100F2638
 * Callers:
 *     _AslRegistryGetStringExpand@16 @ 0x100F1F60 (_AslRegistryGetStringExpand@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _AslLogCallPrintf @ 0x103F4494 (_AslLogCallPrintf.c)
 */

NTSTATUS __fastcall AslEnvGetProcessWowInfo(_WORD *a1, _WORD *a2, int a3, int a4, int a5)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // esi
  NTSTATUS v8; // eax
  _WORD SystemInformation[6]; // [esp+10h] [ebp-1Ch] BYREF
  _WORD NativeSystemInformation[6]; // [esp+1Ch] [ebp-10h] BYREF

  memset(NativeSystemInformation, 0, sizeof(NativeSystemInformation));
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( a1 )
  {
    v6 = RtlGetNativeSystemInformation(1u, NativeSystemInformation, 0xCu, 0);
    v7 = v6;
    if ( v6 < 0 )
    {
      AslLogCallPrintf(1, "AslEnvGetProcessWowInfo", 1792, "RtlGetNativeSystemInformation failed [%x]", v6);
      return v7;
    }
    *a1 = NativeSystemInformation[0];
  }
  if ( a2 )
  {
    v8 = ZwQuerySystemInformation(SystemProcessorInformation, SystemInformation, 0xCu, 0);
    v7 = v8;
    if ( v8 < 0 )
    {
      AslLogCallPrintf(1, "AslEnvGetProcessWowInfo", 1826, "ZwQuerySystemInformation failed [%x]", v8);
      return v7;
    }
    *a2 = SystemInformation[0];
  }
  return 0;
}
