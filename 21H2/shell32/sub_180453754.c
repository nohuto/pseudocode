/*
 * XREFs of sub_180453754 @ 0x180453754
 * Callers:
 *     sub_18044E580 @ 0x18044E580 (sub_18044E580.c)
 *     sub_18044F160 @ 0x18044F160 (sub_18044F160.c)
 *     sub_18044FCA0 @ 0x18044FCA0 (sub_18044FCA0.c)
 * Callees:
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 */

__int64 __fastcall sub_180453754(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = -1;
  result = sub_1800C2C04(a1, a2, (_QWORD *)a3);
  if ( (int)result >= 0 )
    *(_DWORD *)(a3 + 8) = a2;
  return result;
}
