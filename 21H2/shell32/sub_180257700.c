/*
 * XREFs of sub_180257700 @ 0x180257700
 * Callers:
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 * Callees:
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1802577A8 @ 0x1802577A8 (sub_1802577A8.c)
 */

char __fastcall sub_180257700(char *a1, int *a2, int *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  int v12; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+44h] [rbp-14h] BYREF
  __int64 v14; // [rsp+48h] [rbp-10h] BYREF
  char v15; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_180082B8C((__int64)a1, (void (*)(void))sub_180110FD0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v7, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v12 = *a3;
      v13 = *a2;
      v15 = *a1;
      v14 = 0x1000000LL;
      LOBYTE(v6) = sub_1802577A8(
                     v8,
                     (unsigned int)&unk_18063C660,
                     v9,
                     v10,
                     (__int64)&v15,
                     (__int64)&v13,
                     (__int64)&v12,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
