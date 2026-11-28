/*
 * XREFs of sub_18009B790 @ 0x18009B790
 * Callers:
 *     sub_1800828D8 @ 0x1800828D8 (sub_1800828D8.c)
 *     SHELL32_LookupBackIconIndex @ 0x18009B6C0 (SHELL32_LookupBackIconIndex.c)
 * Callees:
 *     sub_18003F000 @ 0x18003F000 (sub_18003F000.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180046F70 @ 0x180046F70 (sub_180046F70.c)
 *     sub_18004B704 @ 0x18004B704 (sub_18004B704.c)
 *     sub_18005A584 @ 0x18005A584 (sub_18005A584.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     sub_180290698 @ 0x180290698 (sub_180290698.c)
 */

__int64 __fastcall sub_18009B790(__int64 a1, const WCHAR *a2, __int64 a3, int a4)
{
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r14
  const WCHAR *FileNameW; // rax
  signed int v10; // edi
  unsigned int v11; // r13d
  __int64 v12; // rax
  __int64 v14; // r8
  _WORD *v15; // r12
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // r14d
  __int64 v19; // rcx
  int v20; // r14d
  _DWORD *v21; // rcx
  int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rbx
  char v25; // al
  int v27; // eax
  LPWSTR lpDestStr; // [rsp+20h] [rbp-288h]
  __int64 v29; // [rsp+30h] [rbp-278h] BYREF
  const void *v30; // [rsp+38h] [rbp-270h]
  __int128 v31; // [rsp+40h] [rbp-268h]
  WCHAR DestStr[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = qword_180702440;
  v7 = (int)a3;
  if ( (qword_180705B40 & 0x1000000) != 0 )
    sub_180085790(a1, &stru_180627598, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v29);
  v8 = v6[7];
  FileNameW = PathFindFileNameW(a2);
  v10 = 0;
  v11 = -1;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = -1LL;
    while ( a2[++v12] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v12 + 1, DestStr, 260) )
      v15 = (_WORD *)sub_18003F000(v8, (__int64)DestStr);
    else
      v15 = 0LL;
  }
  else
  {
    v15 = (_WORD *)sub_18003F000(v8, (__int64)L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v16 = 0LL;
    if ( (a4 & 1) != 0 )
      v16 = 16LL;
    if ( (a4 & 0x200) != 0 )
      v16 = (unsigned int)v16 | 0x20;
    if ( (a4 & 0x400) != 0 )
      v16 = (unsigned int)v16 | 0x40;
    v17 = v16 | 0x80;
    if ( (a4 & 0x28) != 0 )
      v17 = v16;
    v18 = v17 | 0x100;
    if ( (a4 & 0x800) == 0 )
      v18 = v17;
    if ( (a4 & 0x2000) != 0 )
      v18 |= 0x400u;
    if ( (a4 & 0x1000) != 0 )
      v18 |= 0x200u;
    v19 = v6[8];
    v20 = v18 | 1;
    if ( v15 == (_WORD *)v19 )
    {
      if ( (unsigned int)v7 <= 0xB4 && (word_18061B050[4 * v7 + 3] & 1) != 0 && !word_18061B050[4 * v7 + 2] )
        LODWORD(v7) = -word_18061B050[4 * v7];
      v30 = (const void *)v6[8];
      v31 = 0LL;
      v29 = (unsigned __int16)v20;
      LODWORD(v31) = v7;
      sub_18005A584((__int64)v6, (__int64)&v29);
      v11 = sub_180046F70((_DWORD **)v6 + 5, v30, v31, (unsigned __int16)v29);
    }
    else if ( v15 )
    {
      v21 = (_DWORD *)v6[5];
      v22 = v21 ? *v21 : 0;
      v23 = sub_180040E20((__int64)v21, 0);
      if ( v22 > 0 )
      {
        v24 = v23 + 8;
        do
        {
          if ( *(_DWORD *)(v24 + 8) == (_DWORD)v7 )
          {
            v19 = *(unsigned __int16 *)(v24 - 8);
            if ( (_DWORD)v19 == v20 )
            {
              v19 = (unsigned int)(v19 & 3) - 1;
              if ( (_DWORD)v19 )
              {
                if ( (_DWORD)v19 == 1 )
                {
                  v27 = sub_180094E58(v15, 0LL);
                  v19 = *(unsigned __int16 *)(v24 + 8);
                  if ( v27 == (_DWORD)v19 && !memcmp(v15, *(const void **)v24, *(unsigned __int16 *)(v24 + 8)) )
                  {
LABEL_35:
                    v11 = v10;
                    break;
                  }
                }
              }
              else if ( *(_WORD **)v24 == v15 )
              {
                goto LABEL_35;
              }
            }
          }
          ++v10;
          v24 += 32LL;
        }
        while ( v10 < v22 );
      }
    }
  }
  else
  {
    v11 = sub_18004B704((__int64)(v6 + 3), (__int64)v15, v7, a4);
  }
  v25 = BYTE3(qword_180705B40);
  if ( (qword_180705B40 & 0x1000000) != 0 )
  {
    sub_180085790(v19, &stru_180627638, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v29);
    v25 = BYTE3(qword_180705B40);
  }
  if ( v11 == -1 && (v25 & 1) != 0 )
    sub_180290698(v19, v16, a2, (unsigned int)v7, lpDestStr);
  return v11;
}
