/*
 * XREFs of sub_18000F75C @ 0x18000F75C
 * Callers:
 *     sub_18000F600 @ 0x18000F600 (sub_18000F600.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18000F75C(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  unsigned int v5; // r8d

  v4 = sub_180114470(24LL, &unk_180704D38);
  v5 = 0;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_QWORD *)v4 = &off_1805AEBF8;
    *(_QWORD *)(v4 + 16) = a1;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  return v5;
}
