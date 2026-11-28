/*
 * XREFs of sub_18046921C @ 0x18046921C
 * Callers:
 *     sub_180469138 @ 0x180469138 (sub_180469138.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180465664 @ 0x180465664 (sub_180465664.c)
 */

__int64 __fastcall sub_18046921C(HANDLE hFile, __int64 a2, LPBC *a3)
{
  __int64 result; // rax
  __int64 FileInformation; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  int v9; // [rsp+2Ch] [rbp-D4h]
  int v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+34h] [rbp-CCh]
  int v12; // [rsp+48h] [rbp-B8h]
  int v13; // [rsp+4Ch] [rbp-B4h]
  int v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+64h] [rbp-9Ch]
  int v17; // [rsp+6Ch] [rbp-94h]
  int v18; // [rsp+70h] [rbp-90h]
  int v19; // [rsp+74h] [rbp-8Ch]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  int v22; // [rsp+80h] [rbp-80h]
  _WORD v23[278]; // [rsp+84h] [rbp-7Ch] BYREF

  *a3 = 0LL;
  memset(v23, 0, sizeof(v23));
  result = sub_180465664(hFile, &FileInformation);
  if ( (int)result >= 0 )
  {
    v15 = v14;
    v16 = FileInformation;
    v17 = v8;
    v18 = v9;
    v19 = v10;
    v20 = v11;
    v22 = v12;
    v21 = v13;
    sub_180092E30(&v23[4], 260LL, a2);
    return sub_18004F828(0LL, (__int64)&v15, a3);
  }
  return result;
}
