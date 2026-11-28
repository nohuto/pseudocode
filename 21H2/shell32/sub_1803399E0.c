/*
 * XREFs of sub_1803399E0 @ 0x1803399E0
 * Callers:
 *     sub_180324B9C @ 0x180324B9C (sub_180324B9C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803249E4 @ 0x1803249E4 (sub_1803249E4.c)
 *     sub_180324F50 @ 0x180324F50 (sub_180324F50.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 */

BOOL __fastcall sub_1803399E0(_QWORD *a1)
{
  LPVOID *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _QWORD *v11; // rcx
  void *v12; // rcx

  if ( a1[257] )
  {
    sub_1803399BC((__int64)a1);
    v2 = (LPVOID *)a1[257];
    if ( v2 )
      sub_180324F50(v2);
  }
  a1[257] = 0LL;
  v3 = (void *)a1[5];
  if ( v3 )
  {
    DeleteObject(v3);
    a1[5] = 0LL;
  }
  v4 = a1[22];
  if ( v4 )
  {
    CvCloseDataSource(v4);
    a1[22] = 0LL;
  }
  v5 = a1[23];
  if ( v5 )
  {
    CvCloseDataSource(v5);
    a1[23] = 0LL;
  }
  v6 = a1[24];
  if ( v6 )
  {
    CvCloseDataSource(v6);
    a1[24] = 0LL;
  }
  v7 = (void *)a1[183];
  if ( v7 )
    CloseThemeData(v7);
  v8 = (void *)a1[184];
  if ( v8 )
    CloseThemeData(v8);
  v9 = (void *)a1[261];
  if ( v9 )
  {
    sub_18011498C(v9);
    a1[261] = 0LL;
  }
  v10 = (void *)a1[262];
  if ( v10 )
  {
    sub_18011498C(v10);
    a1[262] = 0LL;
  }
  v11 = (_QWORD *)a1[264];
  if ( v11 )
  {
    sub_1803249E4(v11);
    a1[264] = 0LL;
  }
  v12 = (void *)a1[265];
  if ( v12 )
  {
    sub_18011498C(v12);
    a1[265] = 0LL;
  }
  return sub_18032F6F4((__int64)a1);
}
