/*
 * XREFs of sub_18044F160 @ 0x18044F160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804532DC @ 0x1804532DC (sub_1804532DC.c)
 *     sub_180453754 @ 0x180453754 (sub_180453754.c)
 */

__int64 __fastcall sub_18044F160(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // eax

  *(_QWORD *)a4 = 0LL;
  v4 = a1 - 72;
  *(_DWORD *)(a4 + 8) = -1;
  v6 = -2147467259;
  v7 = sub_1804532DC(a1 - 72);
  if ( v7 != -1 )
    return (unsigned int)sub_180453754(v4, v7, a4);
  return v6;
}
