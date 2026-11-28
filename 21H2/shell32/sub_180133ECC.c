/*
 * XREFs of sub_180133ECC @ 0x180133ECC
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_180001788 @ 0x180001788 (sub_180001788.c)
 *     sub_180078558 @ 0x180078558 (sub_180078558.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

char __fastcall sub_180133ECC(
        _BYTE *a1,
        char *a2,
        int *a3,
        int *a4,
        char *a5,
        char *a6,
        char *a7,
        int *a8,
        char *a9,
        _DWORD *a10,
        int *a11)
{
  _DWORD *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r10d
  char v19; // cl
  bool v21; // [rsp+88h] [rbp-1h] BYREF
  char v22; // [rsp+89h] [rbp+0h] BYREF
  char v23; // [rsp+8Ah] [rbp+1h] BYREF
  char v24; // [rsp+8Bh] [rbp+2h] BYREF
  char v25; // [rsp+8Ch] [rbp+3h] BYREF
  char v26; // [rsp+8Dh] [rbp+4h] BYREF
  _BYTE v27[2]; // [rsp+8Eh] [rbp+5h] BYREF
  int v28; // [rsp+90h] [rbp+7h] BYREF
  int v29; // [rsp+94h] [rbp+Bh] BYREF
  int v30; // [rsp+98h] [rbp+Fh] BYREF
  int v31; // [rsp+9Ch] [rbp+13h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+17h] BYREF

  v15 = (_DWORD *)sub_180078558((__int64)a1);
  if ( *v15 > 5u )
  {
    LOBYTE(v15) = sub_180088F14((__int64)v15, 0x400000000000LL);
    if ( (_BYTE)v15 )
    {
      v32 = 50331648LL;
      v28 = *a11;
      v21 = *a10 != 0;
      v22 = *a9;
      v29 = *a8;
      v23 = *a7;
      v24 = *a6;
      v19 = *a5;
      v30 = *a4;
      v31 = *a3;
      v26 = *a2;
      v27[0] = *a1;
      v25 = v19;
      LOBYTE(v15) = sub_180001788(
                      v18,
                      (int)&unk_180642A7B,
                      v16,
                      v17,
                      (__int64)v27,
                      (__int64)&v26,
                      (__int64)&v31,
                      (__int64)&v30,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v29,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v28,
                      (__int64)&v32);
    }
  }
  return (char)v15;
}
