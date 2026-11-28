/*
 * XREFs of sub_18040CBF0 @ 0x18040CBF0
 * Callers:
 *     sub_18015C680 @ 0x18015C680 (sub_18015C680.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_18040CBB0 @ 0x18040CBB0 (sub_18040CBB0.c)
 */

__int64 __fastcall sub_18040CBF0(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h]

  *a2 = 0LL;
  v4 = sub_18040CBB0(a1);
  if ( v4 >= 0 )
  {
    v5 = sub_180094E58(*(_WORD **)(a1 + 112), 0LL) + 2;
    *a2 = v5 + 4LL + (unsigned int)sub_180094E58(*(_WORD **)(a1 + 120), v6) + 2 + v8;
  }
  return (unsigned int)v4;
}
