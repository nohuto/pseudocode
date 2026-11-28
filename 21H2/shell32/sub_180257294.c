/*
 * XREFs of sub_180257294 @ 0x180257294
 * Callers:
 *     sub_18025C7A4 @ 0x18025C7A4 (sub_18025C7A4.c)
 *     sub_18025C9A8 @ 0x18025C9A8 (sub_18025C9A8.c)
 * Callees:
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18025783C @ 0x18025783C (sub_18025783C.c)
 */

char __fastcall sub_180257294(int *a1, int *a2, int *a3, int *a4, int *a5, _BYTE *a6, char *a7, char *a8)
{
  __int64 *v12; // rax
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  int v16; // ecx
  char v18; // [rsp+78h] [rbp+17h] BYREF
  char v19; // [rsp+79h] [rbp+18h] BYREF
  _BYTE v20[2]; // [rsp+7Ah] [rbp+19h] BYREF
  int v21; // [rsp+7Ch] [rbp+1Bh] BYREF
  int v22; // [rsp+80h] [rbp+1Fh] BYREF
  int v23; // [rsp+84h] [rbp+23h] BYREF
  int v24; // [rsp+88h] [rbp+27h] BYREF
  int v25; // [rsp+8Ch] [rbp+2Bh] BYREF
  __int64 v26; // [rsp+90h] [rbp+2Fh] BYREF

  v12 = sub_180082B8C((__int64)a1, (void (*)(void))sub_180110FD0);
  if ( *(_DWORD *)v12[1] > 5u )
  {
    LOBYTE(v12) = sub_180088F14(v12[1], 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v26 = 0x1000000LL;
      v18 = *a8;
      v19 = *a7;
      v20[0] = *a6;
      v16 = *a5;
      v22 = *a4;
      v23 = *a3;
      v24 = *a2;
      v25 = *a1;
      v21 = v16;
      LOBYTE(v12) = sub_18025783C(
                      v15,
                      (unsigned int)&unk_18063C580,
                      v13,
                      v14,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v26);
    }
  }
  return (char)v12;
}
