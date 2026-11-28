/*
 * XREFs of sub_180333160 @ 0x180333160
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 *     sub_1803336A4 @ 0x1803336A4 (sub_1803336A4.c)
 *     sub_1803338F0 @ 0x1803338F0 (sub_1803338F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180333160(__int64 a1, __int64 a2, __int128 *a3, __int128 *a4, LPARAM *a5)
{
  __int64 v6; // xmm1_8
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int DataSource; // ebx
  unsigned int v15; // edi
  int v16; // eax
  LPARAM lParam[2]; // [rsp+20h] [rbp-81h] BYREF
  __int128 v19; // [rsp+30h] [rbp-71h] BYREF
  __int64 v20; // [rsp+40h] [rbp-61h]
  LPARAM v21[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v22; // [rsp+60h] [rbp-41h]
  __int128 v23; // [rsp+70h] [rbp-31h]
  __int128 v24; // [rsp+80h] [rbp-21h]
  __int128 v25; // [rsp+90h] [rbp-11h]
  __int128 v26; // [rsp+A0h] [rbp-1h]
  __int64 v27; // [rsp+B0h] [rbp+Fh]

  v6 = *((_QWORD *)a3 + 2);
  v19 = *a3;
  v7 = *a4;
  *a5 = 0LL;
  v8 = *(unsigned int *)(a1 + 172);
  v20 = v6;
  v9 = a4[1];
  *(_OWORD *)v21 = v7;
  v10 = a4[2];
  v22 = v9;
  v11 = a4[3];
  v23 = v10;
  v12 = a4[4];
  v24 = v11;
  v13 = a4[5];
  v25 = v12;
  v27 = *((_QWORD *)a4 + 12);
  v26 = v13;
  DataSource = CvCreateDataSource(0LL, a2, v8, lParam);
  if ( DataSource >= 0 )
  {
    v15 = 0;
    if ( *(_DWORD *)(a1 + 172) )
    {
      while ( DataSource >= 0 )
      {
        v16 = CvSetData(lParam[0], v15++, &v19);
        DataSource = v16;
        if ( v15 >= *(_DWORD *)(a1 + 172) )
          goto LABEL_5;
      }
    }
    else
    {
LABEL_5:
      if ( DataSource >= 0 )
      {
        SendMessageW(*(HWND *)(a1 + 24), 0x401u, 0LL, lParam[0]);
        SendMessageW(*(HWND *)(a1 + 24), 0x405u, lParam[0], (LPARAM)v21);
        *a5 = lParam[0];
        return (unsigned int)DataSource;
      }
    }
  }
  if ( lParam[0] )
    CvCloseDataSource(lParam[0]);
  return (unsigned int)DataSource;
}
