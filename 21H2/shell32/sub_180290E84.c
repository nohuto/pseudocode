/*
 * XREFs of sub_180290E84 @ 0x180290E84
 * Callers:
 *     sub_180293F34 @ 0x180293F34 (sub_180293F34.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802912F4 @ 0x1802912F4 (sub_1802912F4.c)
 *     sub_180293FD8 @ 0x180293FD8 (sub_180293FD8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180290E84(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  LPVOID v6; // rax
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = sub_180114470(0x60uLL);
  if ( v6 )
  {
    v8 = sub_1802912F4(v6);
    v10 = v8;
    v11 = 0LL;
    v7 = sub_180293FD8(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      sub_18001C714(&v10);
      *a1 = v8;
      v7 = 0;
    }
    sub_18001757C(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
