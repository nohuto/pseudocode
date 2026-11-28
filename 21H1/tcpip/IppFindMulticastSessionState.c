/*
 * XREFs of IppFindMulticastSessionState @ 0x1C008E384
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008CC58 (IppCreateMulticastSessionStateComplete.c)
 *     IppProcessJoinRequest @ 0x1C008DD78 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0160C10 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0160D58 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0160E48 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0160F28 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0160FF0 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C016113C (IppProcessUnblockSource.c)
 * Callees:
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 */

_QWORD *__fastcall IppFindMulticastSessionState(__int64 a1, __int64 a2, const void *a3, int a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  size_t v8; // r14
  __int64 v10; // rdx

  v4 = (_QWORD *)(a1 + 88);
  v5 = *(_QWORD **)(a1 + 88);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v5 == v4 )
      return 0LL;
    v10 = v5[7];
    if ( (!a4 || a4 == *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL)) && !memcmp(a3, **(const void ***)(v10 + 16), v8) )
      break;
    v5 = (_QWORD *)*v5;
  }
  return v5;
}
