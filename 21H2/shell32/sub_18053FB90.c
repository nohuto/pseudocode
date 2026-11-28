/*
 * XREFs of sub_18053FB90 @ 0x18053FB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180122020 @ 0x180122020 (sub_180122020.c)
 *     sub_18053F550 @ 0x18053F550 (sub_18053F550.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18053FB90(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-38h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-10h]
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  v8 = -2LL;
  sub_18000BBA0(&v5, a1);
  sub_18000BBA0(&v11, a2);
  v9 = *(_OWORD *)&xmmword_1806378C8;
  v10 = 14;
  if ( (int)sub_18053F550(&v5, &v9, &FileTime1) >= 0 )
  {
    v9 = *(_OWORD *)&xmmword_1806378C8;
    v10 = 14;
    if ( (int)sub_18053F550(&v11, &v9, &FileTime2) >= 0 )
      v3 = CompareFileTime(&FileTime1, &FileTime2);
    else
      v3 = 1;
  }
  else
  {
    v3 = -1;
  }
  sub_180122020(&v11);
  sub_180122020(&v5);
  return v3;
}
