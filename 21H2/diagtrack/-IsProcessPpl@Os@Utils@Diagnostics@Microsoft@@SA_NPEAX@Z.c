/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x18011E918
 * Callers:
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180059D88 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x18023F1B8 (-CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18029FA88 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  char ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  ProcessInformation = 0;
  if ( NtQueryInformationProcess(a1, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL) < 0 )
  {
    _o_terminate(v2, v1, v3);
    __debugbreak();
    JUMPOUT(0x18011E964LL);
  }
  return (ProcessInformation & 7) == 1;
}
