/*
 * XREFs of sub_18013BD10 @ 0x18013BD10
 * Callers:
 *     sub_18013C4A8 @ 0x18013C4A8 (sub_18013C4A8.c)
 *     sub_18013DE98 @ 0x18013DE98 (sub_18013DE98.c)
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 *     sub_180147C04 @ 0x180147C04 (sub_180147C04.c)
 * Callees:
 *     sub_180148828 @ 0x180148828 (sub_180148828.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

__int64 __fastcall sub_18013BD10(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v4; // rdi
  __int128 v6; // [rsp+20h] [rbp-28h]

  LOBYTE(a3) = 23;
  v6 = *a2;
  v4 = *(_QWORD *)a2;
  LOBYTE(a2) = *(_QWORD *)a2 == 0LL;
  if ( (unsigned __int8)sub_1801488D8(a1, a2, a3) )
    sub_180148828(a1, *((_QWORD *)&v6 + 1), v4, *((_QWORD *)&v6 + 1));
  return a1;
}
