/*
 * XREFs of EnumerateAndReferenceEndpointInAssignment @ 0x1C00F1DC8
 * Callers:
 *     InetBeginEnumeratePort @ 0x1C00F2020 (InetBeginEnumeratePort.c)
 *     InetContinueEnumeratePort @ 0x1C00F21B8 (InetContinueEnumeratePort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     EnumerateEndpointInAssignment @ 0x1C00F1E44 (EnumerateEndpointInAssignment.c)
 */

_QWORD *__fastcall EnumerateAndReferenceEndpointInAssignment(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char a5)
{
  _BYTE *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rbx

  while ( *a4 )
  {
    v6 = (_BYTE *)EnumerateEndpointInAssignment(a1, 0LL, a4);
    v8 = v6;
    if ( !v6 )
      break;
    LOBYTE(v7) = *v6 & 3;
    if ( (_BYTE)v7 == a5
      && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128))(
           *(_QWORD *)v6 & 0xFFFFFFFFFFFFFFFCuLL,
           v7,
           0LL,
           0LL,
           0LL) )
    {
      return v8;
    }
    a4 = (_QWORD *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  return 0LL;
}
