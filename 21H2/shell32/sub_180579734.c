/*
 * XREFs of sub_180579734 @ 0x180579734
 * Callers:
 *     sub_180579B48 @ 0x180579B48 (sub_180579B48.c)
 * Callees:
 *     sub_180579A20 @ 0x180579A20 (sub_180579A20.c)
 *     sub_180579AF4 @ 0x180579AF4 (sub_180579AF4.c)
 */

__int64 __fastcall sub_180579734(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // esi
  int v10; // ecx
  __int64 v11; // rbx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v13[9]; // [rsp+24h] [rbp-24h] BYREF

  result = sub_180579AF4(a1, 0LL, &v12, 0LL);
  if ( (_DWORD)result == 122 )
  {
    result = sub_180579A20(a1, a2, v13, a4);
    v9 = v12;
    v10 = v13[0];
    if ( (_DWORD)result == 122 )
      goto LABEL_6;
    if ( (_DWORD)result )
      return result;
    if ( a2 < v13[0] + v12 )
    {
LABEL_6:
      result = 122LL;
      *a3 = v12 + v13[0];
    }
    else
    {
      v11 = (unsigned int)(v13[0] - 1);
      *(_WORD *)(a4 + 2 * v11) = 33;
      sub_180579AF4(a1, a2 - v10, v13, a4 + 2 * ((unsigned int)(v10 - 1) + 1LL));
      *a3 = v11 + v9 + 1;
      return 0LL;
    }
  }
  return result;
}
