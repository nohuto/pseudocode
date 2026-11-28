/*
 * XREFs of sub_1804677C0 @ 0x1804677C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 */

__int64 __fastcall sub_1804677C0(__int64 a1, char *a2)
{
  void **v2; // rbx
  void *v3; // rcx
  LPVOID pv[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (void **)(a1 + 216);
  if ( a2 )
  {
    sub_180098770(pv, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v2 == pv )
    {
      v3 = pv[0];
    }
    else
    {
      sub_1800AF488(v2, pv[0]);
      v3 = 0LL;
    }
    if ( v3 )
      CoTaskMemFree(v3);
  }
  else
  {
    sub_1800AF488((void **)(a1 + 216), 0LL);
  }
  return 0LL;
}
