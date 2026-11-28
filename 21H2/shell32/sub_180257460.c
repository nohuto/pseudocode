/*
 * XREFs of sub_180257460 @ 0x180257460
 * Callers:
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 * Callees:
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180257924 @ 0x180257924 (sub_180257924.c)
 */

char __fastcall sub_180257460(int *a1, int *a2, int *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  int v12; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+44h] [rbp-14h] BYREF
  __int64 v14; // [rsp+48h] [rbp-10h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_180082B8C((__int64)a1, (void (*)(void))sub_180110FD0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v15 = *a3;
      v12 = *a2;
      v13 = *a1;
      v14 = 0x1000000LL;
      LOBYTE(v6) = sub_180257924(
                     v8,
                     (unsigned int)&unk_18063C53D,
                     v9,
                     v10,
                     (__int64)&v13,
                     (__int64)&v12,
                     (__int64)&v15,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
