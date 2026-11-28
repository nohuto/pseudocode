/*
 * XREFs of sub_18033BD1C @ 0x18033BD1C
 * Callers:
 *     sub_18032F2CC @ 0x18032F2CC (sub_18032F2CC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180323DC8 @ 0x180323DC8 (sub_180323DC8.c)
 *     sub_18033280C @ 0x18033280C (sub_18033280C.c)
 */

__int64 __fastcall sub_18033BD1C(__int64 a1, _QWORD *a2)
{
  LPVOID v4; // rax
  void *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_180114470(0x2A8uLL);
  if ( v4 )
    v5 = (void *)sub_180323DC8((__int64)v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = sub_18033280C((__int64)v5);
    if ( v6 < 0 )
      sub_18011498C(v5);
    else
      *a2 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
