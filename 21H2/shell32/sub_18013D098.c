/*
 * XREFs of sub_18013D098 @ 0x18013D098
 * Callers:
 *     sub_180140340 @ 0x180140340 (sub_180140340.c)
 * Callees:
 *     sub_180001A80 @ 0x180001A80 (sub_180001A80.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 */

char __fastcall sub_18013D098(int *a1, char *a2, __int64 *a3, char *a4, int *a5, char *a6, int *a7)
{
  _DWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  int v15; // edx
  int v16; // ecx
  char v18; // [rsp+60h] [rbp-20h] BYREF
  char v19; // [rsp+61h] [rbp-1Fh] BYREF
  char v20; // [rsp+62h] [rbp-1Eh] BYREF
  int v21; // [rsp+64h] [rbp-1Ch] BYREF
  int v22; // [rsp+68h] [rbp-18h] BYREF
  int v23; // [rsp+6Ch] [rbp-14h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h] BYREF
  __int64 v25; // [rsp+78h] [rbp-8h] BYREF

  v11 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v11 > 5u )
  {
    LOBYTE(v11) = sub_180088F14((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v24 = 0x1000000LL;
      v15 = *a7;
      v18 = *a6;
      v21 = v15;
      v16 = *a5;
      v19 = *a4;
      v25 = *a3;
      v20 = *a2;
      v23 = *a1;
      v22 = v16;
      LOBYTE(v11) = sub_180001A80(
                      v14,
                      (int)&dword_1806457D2,
                      v12,
                      v13,
                      (__int64)&v23,
                      (__int64)&v20,
                      (const WCHAR **)&v25,
                      (__int64)&v19,
                      (__int64)&v22,
                      (__int64)&v18,
                      (__int64)&v21,
                      (__int64)&v24);
    }
  }
  return (char)v11;
}
