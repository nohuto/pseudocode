/*
 * XREFs of sub_18014FDFC @ 0x18014FDFC
 * Callers:
 *     sub_18014FF04 @ 0x18014FF04 (sub_18014FF04.c)
 *     sub_18014FFE4 @ 0x18014FFE4 (sub_18014FFE4.c)
 * Callees:
 *     sub_180001A80 @ 0x180001A80 (sub_180001A80.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 */

char __fastcall sub_18014FDFC(int *a1, char *a2, __int64 a3, char *a4, int *a5, _BYTE *a6, int *a7)
{
  _DWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r10d
  int v14; // edx
  int v15; // ecx
  char v17; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+61h] [rbp-1Fh] BYREF
  int v19; // [rsp+64h] [rbp-1Ch] BYREF
  int v20; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+6Ch] [rbp-14h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  __int64 v23; // [rsp+78h] [rbp-8h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+20h] BYREF

  v24 = a3;
  v10 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v10 > 5u )
  {
    LOBYTE(v10) = sub_180088F14((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v22 = 0x1000000LL;
      v14 = *a7;
      LOBYTE(v24) = *a6;
      v19 = v14;
      v15 = *a5;
      v17 = *a4;
      v23 = (__int64)&pszStart;
      v18 = *a2;
      v21 = *a1;
      v20 = v15;
      LOBYTE(v10) = sub_180001A80(
                      v13,
                      (int)&dword_1806457D2,
                      v11,
                      v12,
                      (__int64)&v21,
                      (__int64)&v18,
                      (const WCHAR **)&v23,
                      (__int64)&v17,
                      (__int64)&v20,
                      (__int64)&v24,
                      (__int64)&v19,
                      (__int64)&v22);
    }
  }
  return (char)v10;
}
