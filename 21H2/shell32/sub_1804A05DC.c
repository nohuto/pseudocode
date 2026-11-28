/*
 * XREFs of sub_1804A05DC @ 0x1804A05DC
 * Callers:
 *     sub_1804A1200 @ 0x1804A1200 (sub_1804A1200.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18049EC98 @ 0x18049EC98 (sub_18049EC98.c)
 *     sub_18049F704 @ 0x18049F704 (sub_18049F704.c)
 *     sub_1804A0AC4 @ 0x1804A0AC4 (sub_1804A0AC4.c)
 */

__int64 __fastcall sub_1804A05DC(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 *v6; // rcx
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // ebp
  int v12; // ebx
  _DWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ecx
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1[6];
  v6 = (__int64 *)(a1[9] + 8LL);
  v19[0] = 0LL;
  v19[1] = v4;
  v7 = sub_18049F704(v6, (__int64)v19, a3, a4, -1LL);
  v10 = sub_18049F704((__int64 *)(a1[9] + 8LL), (__int64)v19, v8, v9, 1LL);
  v11 = v10;
  v12 = -2147418113;
  if ( v7 != -1 && v10 != -1 )
  {
    v12 = -2147024882;
    v13 = sub_1800C51B0(16, v10 - v7);
    a1[7] = v13;
    if ( v13 )
    {
      v12 = 0;
      do
      {
        if ( !(unsigned int)sub_18049EC98((__int64)a1) || v7 >= v11 )
          break;
        v14 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1[9] + 8LL), v7);
        v15 = a1[7];
        v20[1] = 0LL;
        v20[0] = *v14;
        v12 = -2147024882;
        if ( (unsigned int)sub_180043CB0(v15, 0x7FFFFFFF, v20) != -1 )
          v12 = 0;
        ++v7;
      }
      while ( v12 >= 0 );
      if ( v12 >= 0 )
        v12 = sub_1804A0AC4(a1);
    }
  }
  v16 = sub_18049EC98((__int64)a1);
  v17 = -2147467260;
  if ( v16 )
    return (unsigned int)v12;
  return v17;
}
