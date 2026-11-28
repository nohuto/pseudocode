/*
 * XREFs of IppProcessAddSource @ 0x1C015F230
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00273E0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C00965F0 (IppModifyMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C00976F8 (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x1C00977A8 (IppTraceSessionMulticastOp.c)
 *     IppCreateMulticastSessionState @ 0x1C0097814 (IppCreateMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0097C00 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppProcessAddSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        void *a5,
        int *a6,
        __int64 a7,
        __int64 a8)
{
  int v11; // edi
  int v12; // ebx
  __int64 *MulticastSessionState; // rax
  __int64 v14; // rcx

  v11 = 12;
  v12 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a5, 1u, (__int64)a6, 3);
  if ( v12 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( MulticastSessionState )
    {
      if ( *((_DWORD *)MulticastSessionState + 6) == 1 )
      {
        v11 = 6;
        v12 = -1073741811;
      }
      else
      {
        v12 = IppModifyMulticastSessionState(v14, MulticastSessionState, 0, 0, 0, 1, (__int64)a6);
        if ( v12 < 0 )
          v11 = 11;
      }
    }
    else
    {
      v12 = IppCreateMulticastSessionState(v14, a2, a1, (int *)a5, a4, 0, 1, (int)a6, a7, a8);
      if ( v12 < 0 )
        v11 = 10;
    }
  }
  IppTraceSessionMulticastOp(3, v11, *(char **)(a1 + 40), (int *)a5, a6, v12);
  return (unsigned int)v12;
}
