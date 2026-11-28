/*
 * XREFs of IpNlpDereferenceInterface @ 0x1C0150290
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppDereferenceNlClient @ 0x1C0086BF4 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceInterface(v1);
}
