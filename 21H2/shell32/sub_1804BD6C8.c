/*
 * XREFs of sub_1804BD6C8 @ 0x1804BD6C8
 * Callers:
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BD6C8(PCWSTR psz2)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  PCWSTR *v4; // rsi
  int v5; // r14d
  int v6; // r8d

  v1 = 0;
  v3 = 0;
  v4 = (PCWSTR *)&off_1805FD1B8;
  v5 = lstrlenW(psz2);
  while ( 1 )
  {
    v6 = *((_DWORD *)v4 - 2);
    if ( v5 >= v6 && !StrCmpNIW_0(*v4, psz2, v6) )
      break;
    ++v3;
    v4 += 2;
    if ( v3 >= 4 )
      return v1;
  }
  return *((unsigned int *)&unk_1805FD1B0 + 4 * (int)v3);
}
