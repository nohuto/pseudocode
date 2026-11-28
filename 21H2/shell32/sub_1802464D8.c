/*
 * XREFs of sub_1802464D8 @ 0x1802464D8
 * Callers:
 *     sub_180246A10 @ 0x180246A10 (sub_180246A10.c)
 * Callees:
 *     sub_180240F50 @ 0x180240F50 (sub_180240F50.c)
 */

__int64 __fastcall sub_1802464D8(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v6; // al
  int v7; // edx
  char v8; // cl
  __int64 v9; // r9
  __int64 v10; // r9

  if ( a3 != 2 )
  {
    if ( a3 == 7 )
      *(_QWORD *)(a1 + 16) = a2;
    return 0LL;
  }
  if ( a4 == 2 || a4 == 8 )
    return 0LL;
  v6 = 0;
  *(_DWORD *)(a1 + 72) = 0;
  v7 = 0;
  v8 = 0;
  v9 = a4 - 1000;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 84) = 0;
      v7 = 0x4000;
      v8 = 1;
      *(_DWORD *)(a1 + 124) = 26227;
      goto LABEL_14;
    }
    if ( v10 != 1 )
      goto LABEL_14;
    v8 = 1;
    *(_DWORD *)(a1 + 124) = 26214;
  }
  else
  {
    v7 = 536903680;
    *(_DWORD *)(a1 + 72) = 1;
    *(_DWORD *)(a1 + 124) = 26226;
  }
  *(_DWORD *)(a1 + 84) = 3;
LABEL_14:
  *(_BYTE *)(a1 + 64) = v8;
  *(_DWORD *)(a1 + 68) = v7;
  if ( !v8 || !*(_DWORD *)(a1 + 84) )
    v6 = 1;
  sub_180240F50(a1, a1 + 144, v6);
  *(_QWORD *)(a1 + 172) = *(_QWORD *)(a1 + 136);
  SendMessageW(*(HWND *)(a1 + 16), 0x465u, 0LL, a1 + 144);
  return 1LL;
}
