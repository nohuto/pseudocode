/*
 * XREFs of TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C010B710
 * Callers:
 *     TcpQuerySecurityListener @ 0x1C010B66C (TcpQuerySecurityListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0021000 (TcpDereferenceListener.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpQuerySecurityListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    v5 = *(_QWORD *)(v4 + 56);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v4 + 56);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v3[2])(v3[3], 0LL, 8LL);
    TcpDereferenceListener(v3[1]);
    result = FsbFree(v3);
  }
  while ( a1 );
  return result;
}
