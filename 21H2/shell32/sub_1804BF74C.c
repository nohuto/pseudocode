/*
 * XREFs of sub_1804BF74C @ 0x1804BF74C
 * Callers:
 *     sub_1804C0E60 @ 0x1804C0E60 (sub_1804C0E60.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1804BF7B8 @ 0x1804BF7B8 (sub_1804BF7B8.c)
 */

__int64 __fastcall sub_1804BF74C(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  __int64 v8; // r10

  v2 = sub_1800981D0(a2, &xmmword_180623560);
  v6 = 0;
  if ( v2 || sub_1800981D0(v3, &xmmword_18061F430) || sub_1800981D0(v7, &xmmword_18062AED0) )
    *v4 = v5;
  else
    return (unsigned int)sub_1804BF7B8(v5 + 8, v8);
  return v6;
}
