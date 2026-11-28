/*
 * XREFs of ?s_OnTimer@CTypeAheadFramework@@CGJPAUHWND__@@I@Z @ 0x69CAB368
 * Callers:
 *     ?TriggerTimer@CTypeAheadFramework@@UAGJXZ @ 0x69CA96F0 (-TriggerTimer@CTypeAheadFramework@@UAGJXZ.c)
 *     ?s_WndProc@CTypeAheadFramework@@CGJPAUHWND__@@IIJ@Z @ 0x69CAB3E0 (-s_WndProc@CTypeAheadFramework@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD (-_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __usercall CTypeAheadFramework::s_OnTimer@<eax>(int a1@<edx>, HWND a2@<ecx>, int a3@<edi>)
{
  int ResultsBatch; // esi
  CTypeAheadFramework *WindowLongW; // edi
  char QueryId; // al
  int v7; // ecx
  UINT_PTR v9; // [esp-8h] [ebp-10h]

  ResultsBatch = -2147418113;
  if ( a1 == 1 )
  {
    HIDWORD(v9) = a3;
    ResultsBatch = 0;
    WindowLongW = (CTypeAheadFramework *)GetWindowLongW(a2, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      QueryId = GetQueryId((const unsigned __int16 *)HIDWORD(v9));
      McTemplateU0q_EtwEventWriteTransfer(v7, (const EVENT_DESCRIPTOR *)TypeAhead_Timeout_Info, QueryId);
    }
    LODWORD(v9) = 1;
    KillTimer(a2, v9);
    if ( !*((_DWORD *)WindowLongW + 43) )
    {
      *((_DWORD *)WindowLongW + 43) = 1;
      ResultsBatch = CTypeAheadFramework::_ShowFirstResultsBatch(WindowLongW);
    }
    *((_DWORD *)WindowLongW + 42) = 1;
  }
  return ResultsBatch;
}
