/*
 * XREFs of sub_180577F40 @ 0x180577F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180577BF4 @ 0x180577BF4 (sub_180577BF4.c)
 *     sub_180577C6C @ 0x180577C6C (sub_180577C6C.c)
 *     sub_180577E70 @ 0x180577E70 (sub_180577E70.c)
 */

__int64 __fastcall sub_180577F40(unsigned int (__fastcall **a1)(const WCHAR *), const WCHAR *a2, _DWORD *a3)
{
  unsigned int v6; // r8d
  DWORD v7; // r9d

  if ( (*(_BYTE *)a3 & 0x10) != 0 )
  {
    sub_180577BF4((__int64)a1, a2, a3);
    v6 = sub_180577E70(a3) + 1;
  }
  else
  {
    v7 = sub_180577C6C(a1, a2, a3);
    v6 = 0;
  }
  return sub_180577EA0((__int64)a1, (__int64)a2, v6, v7);
}
