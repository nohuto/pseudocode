/*
 * XREFs of sub_18009CBA0 @ 0x18009CBA0
 * Callers:
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_18009C4C0 @ 0x18009C4C0 (sub_18009C4C0.c)
 * Callees:
 *     sub_180046B74 @ 0x180046B74 (sub_180046B74.c)
 *     sub_18009FEC0 @ 0x18009FEC0 (sub_18009FEC0.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009CBA0(__int16 *a1, unsigned __int64 *a2)
{
  unsigned __int16 v2; // r9
  __int16 v4; // r10
  unsigned __int8 *v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  int v17; // edi
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r10
  __int64 result; // rax
  unsigned __int8 *v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // r11
  unsigned __int64 v26; // rax
  __int64 v27; // r11
  unsigned __int64 v28; // rbx
  char v29; // si
  int v30; // [rsp+20h] [rbp-28h] BYREF
  int v31; // [rsp+24h] [rbp-24h] BYREF

  v2 = *a1;
  v4 = HIBYTE(*a1);
  if ( (*a1 & 3) == 1 )
  {
    v6 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v6 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&v6[2 * v7] );
      v8 = 0x95E729BA2C37FD21uLL;
      v9 = 2 * v7;
      if ( v9 )
      {
        v10 = v9;
        do
        {
          v8 ^= *v6++ + (v8 >> 2) + 2080 * v8;
          --v10;
        }
        while ( v10 );
        LOBYTE(v2) = *(_BYTE *)a1;
        LOBYTE(v4) = *((_BYTE *)a1 + 1);
      }
      v11 = v8 ^ ((v8 >> 2) + 2080 * v8 + *((unsigned __int8 *)a1 + 16));
      v12 = ((v11 >> 2) + 2080 * v11 + *((unsigned __int8 *)a1 + 17)) ^ v11;
      v13 = ((v12 >> 2) + 2080 * v12 + *((unsigned __int8 *)a1 + 18)) ^ v12;
      v14 = ((v13 >> 2) + 2080 * v13 + *((unsigned __int8 *)a1 + 19)) ^ v13;
      v15 = v14 ^ ((unsigned __int8)v2 + (v14 >> 2) + 2080 * v14);
      v16 = ((unsigned __int8)v4 + (v15 >> 2) + 2080 * v15) ^ v15;
      v17 = SHCORE_130(52LL);
      if ( v17 == dword_18070079C )
        goto LABEL_10;
      v29 = 0;
      if ( (int)sub_1800C41E4(
                  -2147483646LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &v31) >= 0 )
      {
        v29 = 1;
        dword_180700798 = v31;
      }
      if ( (int)sub_1800C41E4(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"GlobalAssocChangedCounter",
                  &v30) < 0 )
      {
        if ( !v29 )
          goto LABEL_10;
      }
      else
      {
        dword_180700794 = v30;
      }
      dword_18070079C = v17;
LABEL_10:
      v18 = v16 ^ ((unsigned __int8)(dword_180700798 + dword_180700794) + (v16 >> 2) + 2080 * v16);
      v19 = ((v18 >> 2) + 2080 * v18 + (unsigned __int8)((unsigned __int16)(dword_180700798 + dword_180700794) >> 8)) ^ v18;
      v20 = ((v19 >> 2) + 2080 * v19 + (unsigned __int8)((unsigned int)(dword_180700798 + dword_180700794) >> 16)) ^ v19;
      v21 = v20 ^ ((v20 >> 2) + 2080 * v20 + ((unsigned __int64)(unsigned int)(dword_180700798 + dword_180700794) >> 24));
LABEL_11:
      *a2 = v21;
      result = 0LL;
      a2[1] = 0LL;
      return result;
    }
  }
  else if ( (*a1 & 3) == 2 )
  {
    v23 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    if ( v23 )
    {
      v24 = sub_180046B74(0x95E729BA2C37FD21uLL, v23, (unsigned __int16)a1[8]);
      v26 = sub_180046B74(v24, (unsigned __int8 *)(v25 + 16), 2u);
      v28 = sub_180046B74(v26, (unsigned __int8 *)(v27 + 18), 2u);
      v31 = sub_18009FEC0();
      v21 = sub_180046B74(v28, (unsigned __int8 *)&v31, 4u);
      goto LABEL_11;
    }
  }
  return 2147942487LL;
}
