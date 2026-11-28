/*
 * XREFs of sub_180417EEC @ 0x180417EEC
 * Callers:
 *     sub_1804181A0 @ 0x1804181A0 (sub_1804181A0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180416B9C @ 0x180416B9C (sub_180416B9C.c)
 */

__int64 __fastcall sub_180417EEC(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _QWORD *v6; // r8
  unsigned int v7; // r9d

  if ( sub_1800981D0(a2, &stru_180620E30) )
  {
    *v4 = a1;
    return 0LL;
  }
  result = sub_180416B9C(a1 + 8, a2);
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( sub_1800981D0(a2, dword_18066A178) )
  {
    *v6 = a1 + 128;
    return 0LL;
  }
  return v7;
}
