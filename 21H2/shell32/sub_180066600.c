/*
 * XREFs of sub_180066600 @ 0x180066600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801E8A28 @ 0x1801E8A28 (sub_1801E8A28.c)
 *     sub_1801E9F14 @ 0x1801E9F14 (sub_1801E9F14.c)
 */

void __fastcall sub_180066600(__int64 a1, char a2, __int64 a3)
{
  _DWORD *v3; // rcx
  int v4; // ecx
  int *v5; // r9
  int v6; // [rsp+A0h] [rbp-9h] BYREF
  int v7; // [rsp+A4h] [rbp-5h] BYREF
  int v8; // [rsp+A8h] [rbp-1h] BYREF
  int v9; // [rsp+ACh] [rbp+3h] BYREF
  __int64 v10; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v15; // [rsp+D8h] [rbp+2Fh] BYREF
  __int64 v16; // [rsp+E0h] [rbp+37h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+3Fh] BYREF
  __int64 v18; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v19; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+128h] [rbp+7Fh] BYREF

  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 20) == 1 )
    {
      v3 = *(_DWORD **)(a1 + 8);
      if ( *v3 > 2u )
      {
        if ( (unsigned __int8)sub_180088F14(v3, 0x200000000000LL) )
        {
          v10 = *((_QWORD *)v5 + 14);
          v11 = *((_QWORD *)v5 + 13);
          LODWORD(v19) = v5[24];
          v12 = *((_QWORD *)v5 + 11);
          v13 = *((_QWORD *)v5 + 10);
          LODWORD(v20) = v5[18];
          v14 = *((_QWORD *)v5 + 8);
          v6 = v5[6];
          v15 = *((_QWORD *)v5 + 2);
          v7 = *v5;
          v16 = *((_QWORD *)v5 + 15);
          v8 = v5[14];
          v17 = *((_QWORD *)v5 + 6);
          v9 = v5[1];
          v18 = 0x1000000LL;
          sub_1801E8A28(
            v4,
            (int)&dword_180639FA6,
            0,
            (__int64)&v18,
            (__int64)&v9,
            (__int64)&v17,
            (__int64)&v8,
            (__int64)&v16,
            (__int64)&v7,
            (__int64)&v15,
            (__int64)&v6,
            (__int64)&v14,
            (__int64)&v20,
            (__int64)&v13,
            (__int64)&v12,
            (__int64)&v19,
            (__int64)&v11,
            (__int64)&v10);
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      sub_1801E9F14(a1, a3);
    }
  }
}
