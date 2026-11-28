/*
 * XREFs of sub_1804E5300 @ 0x1804E5300
 * Callers:
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void **__fastcall sub_1804E5300(void **a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  void *v8; // rax
  _QWORD *v9; // rax
  void *v10; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = sub_180114470(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    if ( a2 )
    {
      *v6 = a2;
      v6[2] = *(_QWORD *)(a2 + 8);
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *a1;
  *a1 = v7;
  if ( v8 )
    sub_18011498C(v8);
  v9 = sub_180114470(8uLL);
  if ( v9 )
    *v9 = a3;
  v10 = a1[1];
  a1[1] = v9;
  if ( v10 )
    sub_18011498C(v10);
  return a1;
}
