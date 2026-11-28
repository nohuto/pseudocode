/*
 * XREFs of sub_18008D6BC @ 0x18008D6BC
 * Callers:
 *     sub_18000FB44 @ 0x18000FB44 (sub_18000FB44.c)
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 */

__int64 __fastcall sub_18008D6BC(__int64 a1, int a2, unsigned __int16 *a3, char **a4)
{
  unsigned __int16 *v5; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  _WORD *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = a1;
  if ( a3 && *a3 )
  {
    v16 = 0LL;
    v8 = sub_1800914A0(a1, a3);
    if ( v8
      && (++*(_DWORD *)(v8 + 8),
          v5 = (unsigned __int16 *)((char *)v5 + *v5),
          (int)sub_180091210((int)v8 + 8, 0, (_DWORD)v5, (unsigned int)&v16, (__int64)&v17) >= 0) )
    {
      v9 = v17;
      v7 = v16;
    }
    else
    {
      v16 = v7;
      v15 = (unsigned __int16 *)((char *)v5 + *v5);
      if ( v15 && *v15 )
        v9 = 4;
      else
        v9 = 6;
    }
  }
  else
  {
    v9 = 15;
  }
  if ( (v9 & a2) != 0 )
    a2 &= v9 | 0x10000008;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v10 = -2147024882;
    v11 = sub_180114470(40LL, &unk_180704D38);
    v16 = v11;
    v13 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = a2;
      *(_QWORD *)(v11 + 8) = v7;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 32) = 0LL;
      *(_QWORD *)(v11 + 16) = v7 + 40;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    else
    {
      v13 = 0LL;
    }
    *a4 = (char *)v13;
    if ( v13 )
    {
      if ( (*(_BYTE *)v13 & 8) != 0 && (int)sub_1802A1820(v13 + 32, *(_QWORD *)(v13 + 8), v12) < 0 )
      {
        if ( *a4 )
          sub_18000FC84(*a4);
        *a4 = 0LL;
      }
      else
      {
        return 0;
      }
    }
    return v10;
  }
  else
  {
    *a4 = 0LL;
    return 2147500037LL;
  }
}
