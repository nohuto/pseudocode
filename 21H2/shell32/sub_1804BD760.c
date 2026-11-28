/*
 * XREFs of sub_1804BD760 @ 0x1804BD760
 * Callers:
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180233F1C @ 0x180233F1C (sub_180233F1C.c)
 */

__int64 __fastcall sub_1804BD760(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned __int16 KeyboardLayout; // ax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  v2 = -2147024882;
  if ( sub_180035524((__int64 *)(a1 + 24), 5LL) )
  {
    KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
    return (unsigned int)sub_180233F1C(KeyboardLayout, v4, v5, v6, (_QWORD *)(a1 + 16));
  }
  return v2;
}
