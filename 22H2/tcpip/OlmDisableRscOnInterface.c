/*
 * XREFs of OlmDisableRscOnInterface @ 0x1C00F9E80
 * Callers:
 *     OlmUpdateInterface @ 0x1C0090544 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x1C0090730 (OlmProcessRscStateChange.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FA760 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00FB2F8 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00FB4F4 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1C00FB16C (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  bool v5; // zf
  int v7; // eax

  if ( !a1 || !*(_BYTE *)(a1 + 212) && !*(_BYTE *)(a1 + 213) || a2 == 9 )
    return 0LL;
  v3 = *(unsigned int *)(a1 + 148);
  v4 = 23LL;
  if ( (_DWORD)v3 != 9 )
    v4 = 0LL;
  if ( *(_DWORD *)(a1 + 152) == 9 )
  {
    if ( (_DWORD)v3 == 9 )
      return 0LL;
    v4 = 2LL;
  }
  LOBYTE(v3) = *(_BYTE *)(a1 + 220) & 0xF0;
  *(_BYTE *)(a1 + 220) = v3;
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 == 2 )
    {
      *(_DWORD *)(a1 + 148) = a2;
      if ( (*(_DWORD *)(a1 + 216) & 0x80u) == 0 )
        return 0LL;
      LOBYTE(v3) = v3 | 1;
      goto LABEL_21;
    }
    v5 = (*(_DWORD *)(a1 + 216) & 0x100) == 0;
    *(_DWORD *)(a1 + 152) = a2;
    if ( v5 )
      return 0LL;
LABEL_20:
    LOBYTE(v3) = v3 | 4;
LABEL_21:
    *(_BYTE *)(a1 + 220) = v3;
    goto LABEL_22;
  }
  *(_DWORD *)(a1 + 152) = a2;
  *(_DWORD *)(a1 + 148) = a2;
  v7 = *(_DWORD *)(a1 + 216);
  if ( (v7 & 0x180) == 0 )
    return 0LL;
  if ( (v7 & 0x80u) != 0 )
  {
    LOBYTE(v3) = v3 | 1;
    *(_BYTE *)(a1 + 220) = v3;
  }
  if ( (v7 & 0x100) != 0 )
    goto LABEL_20;
LABEL_22:
  *(_DWORD *)(a1 + 216) |= 0x20u;
  OlmScheduleWorkQueueRoutine(a1, v3, v4, 0LL);
  return 259LL;
}
