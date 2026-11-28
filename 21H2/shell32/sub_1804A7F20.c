/*
 * XREFs of sub_1804A7F20 @ 0x1804A7F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1804A8144 @ 0x1804A8144 (sub_1804A8144.c)
 */

__int64 __fastcall sub_1804A7F20(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4, _QWORD *a5, int a6, _DWORD *a7)
{
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v11; // r8

  v8 = a3;
  LOBYTE(a4) = *(_BYTE *)(a1 + 68);
  if ( (unsigned __int8)sub_1804A8144(a1 - 72, a5, *(_QWORD *)(a1 + 80), a4) )
    return 2147500037LL;
  v11 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 60) = *a5;
  result = sub_180092E30(a2, v8, v11);
  if ( a7 )
    *a7 |= 2u;
  return result;
}
