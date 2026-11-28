/*
 * XREFs of sub_180039EBC @ 0x180039EBC
 * Callers:
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_180094B08 @ 0x180094B08 (sub_180094B08.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802A0898 @ 0x1802A0898 (sub_1802A0898.c)
 */

__int64 (__fastcall **__fastcall sub_180039EBC(__int64 (__fastcall *a1)(), char *a2, char *a3, int a4))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 v9; // rdx
  __int64 (__fastcall **v10)(); // rbx
  __int64 v11; // rax

  result = (__int64 (__fastcall **)())sub_180094B08();
  if ( result )
  {
    *((_DWORD *)result + 10) = 0;
  }
  else
  {
    result = (__int64 (__fastcall **)())sub_180114470(136LL, &unk_180704D38);
    v10 = result;
    if ( result )
    {
      *result = 0LL;
      memset(result + 2, 0, 0x78uLL);
      result = off_1805B3400;
      v10[2] = 0LL;
      *((_DWORD *)v10 + 6) = 0;
      v10[4] = 0LL;
      v10[5] = 0LL;
      *((_DWORD *)v10 + 12) = 0;
      v10[7] = 0LL;
      v10[8] = 0LL;
      v10[1] = (__int64 (__fastcall *)())off_1805B3400;
      v10[9] = 0LL;
      *((_DWORD *)v10 + 20) = 0;
      v10[11] = 0LL;
      v10[12] = 0LL;
      v10[13] = 0LL;
      v10[14] = 0LL;
      v10[15] = 0LL;
      *((_DWORD *)v10 + 32) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      *((_DWORD *)v10 + 28) = a4;
      v10[7] = a1;
      *((_DWORD *)v10 + 11) = 1;
      *((_DWORD *)v10 + 20) = 20;
      v11 = sub_180049F60(21LL, v9);
      v10[8] = (__int64 (__fastcall *)())v11;
      if ( !v11 )
        return (__int64 (__fastcall **)())sub_1802A0898(v10);
      if ( (int)sub_1800358A8(a2, v10 + 2) < 0 )
        return (__int64 (__fastcall **)())sub_1802A0898(v10);
      if ( (int)sub_1800358A8(a3, v10 + 12) < 0 )
        return (__int64 (__fastcall **)())sub_1802A0898(v10);
      result = (__int64 (__fastcall **)())sub_18008F520(a1, v10);
      if ( !(_DWORD)result || v10 == (__int64 (__fastcall **)())-8LL )
        return (__int64 (__fastcall **)())sub_1802A0898(v10);
    }
  }
  return result;
}
