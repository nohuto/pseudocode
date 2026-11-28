/*
 * XREFs of sub_180411A30 @ 0x180411A30
 * Callers:
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 *     sub_18040FD04 @ 0x18040FD04 (sub_18040FD04.c)
 * Callees:
 *     sub_18010B1F0 @ 0x18010B1F0 (sub_18010B1F0.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 */

__int64 __fastcall sub_180411A30(_DWORD *a1, int a2, __int64 a3, unsigned int a4, int a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // esi
  const WCHAR *v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = 0;
  a1[42] = a2;
  a1[43] = a3;
  a1[45] = v5;
  if ( a4 )
  {
    a1[44] = a4;
    v8 = -2147467259;
    if ( sub_1801E94F4(qword_180703200, a4, a3, &v10, &a5) )
      return (unsigned int)sub_18010B1F0((__int64)(a1 + 48), (__int64)v10, (unsigned __int16)a5);
    return v8;
  }
  return v6;
}
