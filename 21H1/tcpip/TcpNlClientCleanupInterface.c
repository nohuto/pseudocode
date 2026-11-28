/*
 * XREFs of TcpNlClientCleanupInterface @ 0x1C0002340
 * Callers:
 *     <none>
 * Callees:
 *     OlmDereferenceInterface @ 0x1C0002364 (OlmDereferenceInterface.c)
 */

__int64 __fastcall TcpNlClientCleanupInterface(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(result + 24) )
    return OlmDereferenceInterface();
  return result;
}
