/*
 * XREFs of sub_1804BD7BC @ 0x1804BD7BC
 * Callers:
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BD7BC(PCWSTR psz2)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  PCWSTR *v4; // rdi
  int v5; // ebp

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_1805FD1B8;
  v5 = lstrlenW(psz2);
  while ( v5 > *((_DWORD *)v4 - 2) || StrCmpNIW_0(*v4, psz2, v5) )
  {
    ++v3;
    v4 += 2;
    if ( v3 >= 4 )
      return v1;
  }
  return 1;
}
