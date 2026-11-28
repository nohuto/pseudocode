/*
 * XREFs of sub_180284680 @ 0x180284680
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCC08 @ 0x1801FCC08 (sub_1801FCC08.c)
 *     sub_1802866A0 @ 0x1802866A0 (sub_1802866A0.c)
 *     sub_180286760 @ 0x180286760 (sub_180286760.c)
 */

__int64 __fastcall sub_180284680(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int16 v10; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 2;
  v7 = 0;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    if ( (unsigned int)sub_1802866A0(a1, a2) )
    {
      if ( sub_1801FCC08(&v10, 4u) >= 0 )
      {
        v7 = sub_180286760(a1, &v9);
        if ( v7 >= 0 && !v9 )
          *a4 = 0;
      }
    }
  }
  return (unsigned int)v7;
}
