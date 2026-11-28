/*
 * XREFs of sub_18021AA64 @ 0x18021AA64
 * Callers:
 *     sub_1800691A0 @ 0x1800691A0 (sub_1800691A0.c)
 *     sub_180105110 @ 0x180105110 (sub_180105110.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     sub_180211430 @ 0x180211430 (sub_180211430.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180219D00 @ 0x180219D00 (sub_180219D00.c)
 *     sub_180219DE8 @ 0x180219DE8 (sub_180219DE8.c)
 */

__int64 __fastcall sub_18021AA64(__int64 a1, unsigned __int16 *a2, int a3, int a4, __int64 *a5)
{
  unsigned int v9; // ebx
  _DWORD *v10; // rax
  __int64 v11; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v9 = -2147467259;
  if ( (*(_DWORD *)(a1 + 800) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*(_QWORD *)(a1 + 856) )
  {
    v10 = sub_1800C51B0(32, 4);
    *(_QWORD *)(a1 + 856) = v10;
    if ( !v10 )
      return v9;
  }
  *(_OWORD *)pv = 0LL;
  v14 = 0LL;
  v9 = sub_18004BD04(a2, (__int64 *)pv);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  DWORD2(v14) = a4;
  LODWORD(pv[1]) = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v11 = *a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)sub_180219D00(a1) )
      goto LABEL_11;
    v11 = *(_QWORD *)(a1 + 688);
  }
  *(_QWORD *)&v14 = v11;
  HIDWORD(pv[1]) = 1;
LABEL_11:
  if ( (a3 & 3) == 3 )
    sub_180219DE8(a1);
  if ( (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 856), 0x7FFFFFFF, pv) == -1 )
  {
    v9 = -2147024882;
    CoTaskMemFree(pv[0]);
  }
  else
  {
    return 0;
  }
  return v9;
}
