/*
 * XREFs of NtfsUpdateFcbTimestamps @ 0x1C0103768
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtOfsMarkFileModified @ 0x1C027F5E4 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsUpdateFcbTimestamps(__int64 a1, int a2)
{
  __int64 v3; // rax
  __int16 v4; // bx
  __int64 v5; // r10
  __int64 v6; // r11
  char result; // al
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 104);
  v8 = MEMORY[0xFFFFF78000000014];
  v4 = *(_WORD *)(v3 + 4);
  NtfsUpdateFileTimestampsFromNonpagedFcb(a1, &v8);
  if ( (v4 & 2) == 0 && (a2 & 0x10) != 0 )
    *(_QWORD *)(v5 + 136) = v6;
  if ( (v4 & 4) == 0 )
    *(_QWORD *)(v5 + 144) = v6;
  if ( (v4 & 1) == 0 && (a2 & 0x20000000) != 0 )
    *(_QWORD *)(v5 + 192) = v6;
  *(_DWORD *)(v5 + 4) |= 0x10u;
  result = NtfsStatusDebugFlags;
  *(_DWORD *)(v5 + 184) |= a2;
  return result;
}
