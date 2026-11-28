/*
 * XREFs of ServerWMsg_midl_user_allocate @ 0x1400985A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

LPVOID __fastcall ServerWMsg_midl_user_allocate(SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax
  LPVOID v3; // rbx

  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 0, dwBytes);
  if ( !v3
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
  }
  return v3;
}
