/*
 * XREFs of UdpNlClientAddInterface @ 0x1C011E410
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadCopyCharacteristics @ 0x1C0094800 (UdpOffloadCopyCharacteristics.c)
 */

_OWORD *__fastcall UdpNlClientAddInterface(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  _OWORD *result; // rax
  __int64 v6; // rdx

  v2 = *a1;
  v4 = a1[1];
  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x49706455u);
  if ( result )
  {
    *result = 0LL;
    result[1] = 0LL;
    result = (_OWORD *)UdpOffloadCopyCharacteristics(v2, (__int64)result, a2);
    *(_QWORD *)(v4 + 32) = v6;
  }
  return result;
}
