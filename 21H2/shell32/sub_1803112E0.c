/*
 * XREFs of sub_1803112E0 @ 0x1803112E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180312C04 @ 0x180312C04 (sub_180312C04.c)
 *     sub_18057DA6C @ 0x18057DA6C (sub_18057DA6C.c)
 */

__int64 __fastcall sub_1803112E0(__int64 a1, __int64 a2, HDC a3, __int64 a4, SIZE *a5)
{
  void *v6; // rcx

  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    GetThemePartSize(v6, a3, 6, 0, 0LL, TS_TRUE, a5);
  }
  else if ( (unsigned int)sub_180312C04(a1) )
  {
    sub_18057DA6C(*(_QWORD *)(a1 + 32), a5, &a5->cy);
  }
  else
  {
    a5->cy = 0;
    a5->cx = 0;
  }
  return 0LL;
}
