/*
 * XREFs of sub_180120210 @ 0x180120210
 * Callers:
 *     DllGetActivationFactory @ 0x1801E0B00 (DllGetActivationFactory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180120210(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805C7170;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
