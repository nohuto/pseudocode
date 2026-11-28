/*
 * XREFs of IpNlpDereferenceInterface @ 0x1C01504F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0021470 (IppDereferenceNlClient.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceInterface(v1);
}
