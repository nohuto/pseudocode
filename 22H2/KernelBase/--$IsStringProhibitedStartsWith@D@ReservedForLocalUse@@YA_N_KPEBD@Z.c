/*
 * XREFs of ??$IsStringProhibitedStartsWith@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18010DF48
 * Callers:
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x18010DE80 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedStartsWith<char>(size_t a1, const char *a2)
{
  unsigned __int64 v4; // rbx
  size_t v5; // r8

  v4 = 0LL;
  while ( 1 )
  {
    v5 = *(unsigned int *)((char *)&unk_1801E2590 + v4);
    if ( a1 >= v5 && !_strnicmp(a2, *(const char **)((char *)&unk_1801E2590 + v4 + 8), v5) )
      break;
    v4 += 16LL;
    if ( v4 >= 0x170 )
      return 0;
  }
  return 1;
}
