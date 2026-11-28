/*
 * XREFs of sub_18044EA40 @ 0x18044EA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800669BC @ 0x1800669BC (sub_1800669BC.c)
 *     sub_18045378C @ 0x18045378C (sub_18045378C.c)
 */

__int64 __fastcall sub_18044EA40(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // esi
  int v6; // eax
  int v7; // r14d
  __int16 v8; // ax
  int v9; // ebx

  *a3 = 0;
  v5 = -2147467259;
  v6 = sub_18045378C(a1 - 72);
  v7 = v6;
  if ( v6 != -1 )
  {
    v5 = 0;
    v8 = SendMessageW(*(HWND *)(a1 + 800), 0x102Cu, v6, 61443LL);
    v9 = sub_1800669BC(a1 - 72, v8);
    if ( v7 == (unsigned int)SendMessageW(*(HWND *)(a1 + 800), 0x1042u, 0LL, 0LL) )
      v9 |= 4u;
    *a3 = v9;
  }
  return v5;
}
