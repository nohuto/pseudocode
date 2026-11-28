/*
 * XREFs of sub_1803541FC @ 0x1803541FC
 * Callers:
 *     sub_180351C20 @ 0x180351C20 (sub_180351C20.c)
 *     sub_180351E70 @ 0x180351E70 (sub_180351E70.c)
 *     sub_1803581BC @ 0x1803581BC (sub_1803581BC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 */

__int64 __fastcall sub_1803541FC(__int64 a1, char **a2, _DWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // esi
  int v10; // ebp
  __int64 v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+5Ch] [rbp+14h]

  *a2 = 0LL;
  v6 = sub_1803542A4(a1, &v13, 0LL);
  v8 = v13;
  v9 = v6;
  v10 = v14;
  if ( v6 >= 0 )
  {
    v9 = sub_180086AE0(v7, v13, (const WCHAR *)(*(_QWORD *)(a1 + 624) + 2LL * v13), v14 - v13, v12, a2);
    if ( v9 >= 0 )
      StrTrimW((PWSTR)*a2, L" \t");
  }
  if ( a3 )
  {
    *a3 = v8;
    a3[1] = v10;
  }
  return (unsigned int)v9;
}
