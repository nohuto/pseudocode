/*
 * XREFs of sub_1805314A0 @ 0x1805314A0
 * Callers:
 *     sub_18044A6F0 @ 0x18044A6F0 (sub_18044A6F0.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     sub_180531254 @ 0x180531254 (sub_180531254.c)
 *     sub_1805312F0 @ 0x1805312F0 (sub_1805312F0.c)
 */

__int64 __fastcall sub_1805314A0(_DWORD *a1, __int64 a2, __int64 a3, const ITEMIDLIST *a4, __int64 a5, int a6)
{
  int v8; // r9d
  int v10; // eax
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v8 = -1;
  a6 = -1;
  v10 = -1;
  v13 = -1;
  if ( a4 )
  {
    sub_1805312F0(a4, &a6, &v13);
    v8 = a6;
    v10 = v13;
  }
  return sub_180531254(a1, a2, a3, v8, v10);
}
