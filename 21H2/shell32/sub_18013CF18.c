/*
 * XREFs of sub_18013CF18 @ 0x18013CF18
 * Callers:
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_180257924 @ 0x180257924 (sub_180257924.c)
 */

char __fastcall sub_18013CF18(int *a1, int *a2, int *a3)
{
  _DWORD *v6; // rax
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx
  int v11; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+44h] [rbp-14h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  int v14; // [rsp+78h] [rbp+20h] BYREF

  v6 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v6 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      v11 = *a2;
      v12 = *a1;
      v14 = v9;
      v13 = 0x2000000LL;
      LOBYTE(v6) = sub_180257924(
                     v8,
                     (unsigned int)&unk_18064572B,
                     v7,
                     v8,
                     (__int64)&v12,
                     (__int64)&v11,
                     (__int64)&v14,
                     (__int64)&v13);
    }
  }
  return (char)v6;
}
