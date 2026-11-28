/*
 * XREFs of sub_18004EEC4 @ 0x18004EEC4
 * Callers:
 *     sub_18004ECA0 @ 0x18004ECA0 (sub_18004ECA0.c)
 * Callees:
 *     sub_18004EF20 @ 0x18004EF20 (sub_18004EF20.c)
 */

_DWORD *__fastcall sub_18004EEC4(__int64 a1, __int64 a2)
{
  _DWORD *result; // rax
  _DWORD *v4; // rcx

  result = (_DWORD *)(a1 + 16);
  v4 = (_DWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 40) )
  {
    result = (_DWORD *)sub_18004EF20(a1, a2, L"MARLETT", 2LL);
    *(_QWORD *)(a1 + 48) = result;
  }
  else
  {
    *result = 0;
    *v4 = 0;
    *(_DWORD *)(a1 + 12) = 0;
  }
  return result;
}
