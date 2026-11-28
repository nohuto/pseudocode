/*
 * XREFs of sub_180350DE0 @ 0x180350DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18035069C @ 0x18035069C (sub_18035069C.c)
 *     sub_180350AEC @ 0x180350AEC (sub_180350AEC.c)
 *     sub_180353A70 @ 0x180353A70 (sub_180353A70.c)
 */

__int64 __fastcall sub_180350DE0(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( (SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 8) + 352LL), 0x442u, 0LL, 0LL) & 2) == 0 )
    return 2147500033LL;
  lpMem = 0LL;
  v8 = -2147024882;
  if ( sub_180350AEC(&lpMem, 5) )
  {
    v8 = sub_180353A70(*(_QWORD *)(a1 + 8), a2, &lpMem);
    if ( v8 < 0 || (v8 = sub_18035069C((__int64 *)&lpMem, v9, a4), v8 < 0) )
    {
      if ( lpMem )
        sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_180358320, 0LL);
    }
  }
  return (unsigned int)v8;
}
