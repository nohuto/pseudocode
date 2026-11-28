/*
 * XREFs of sub_18021357C @ 0x18021357C
 * Callers:
 *     sub_18020F130 @ 0x18020F130 (sub_18020F130.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180208AD4 @ 0x180208AD4 (sub_180208AD4.c)
 *     sub_18020D0D8 @ 0x18020D0D8 (sub_18020D0D8.c)
 *     sub_18023E500 @ 0x18023E500 (sub_18023E500.c)
 */

__int64 __fastcall sub_18021357C(__int64 *a1, int a2, __int64 a3, const WCHAR *a4)
{
  unsigned int v8; // ebx
  unsigned __int16 v9; // ax
  unsigned int v10; // r14d
  __int16 v11; // ax
  int v13; // [rsp+30h] [rbp-88h] BYREF
  void *v14; // [rsp+38h] [rbp-80h]
  void *v15; // [rsp+40h] [rbp-78h]
  void *v16; // [rsp+48h] [rbp-70h]
  const KNOWNFOLDERID *v17; // [rsp+50h] [rbp-68h]
  void *v18; // [rsp+58h] [rbp-60h]
  void *v19; // [rsp+60h] [rbp-58h]
  void *v20; // [rsp+68h] [rbp-50h]

  v8 = 1;
  v9 = sub_18020D0D8();
  v10 = sub_180004228((__int64)a1, v9, 0);
  if ( v10 )
  {
    if ( a4 )
    {
      if ( *a4 )
      {
        v14 = &unk_180636E58;
        v15 = &unk_180636E68;
        v16 = &unk_180636E78;
        v17 = &kfid;
        v18 = &unk_180677420;
        v19 = &unk_180677430;
        v20 = &unk_180636E48;
        if ( (unsigned int)sub_18023E500(a4) )
          return 0;
      }
    }
    if ( a2 )
    {
      if ( !(unsigned int)sub_180208AD4((__int64)a4, v10, 0x210Eu, 0LL, a3) )
      {
        v13 = 0;
        v11 = sub_18020D0D8();
        sub_180005BB0(a1, v11, &v13, 4u);
        return v8;
      }
      return 0;
    }
  }
  return v8;
}
