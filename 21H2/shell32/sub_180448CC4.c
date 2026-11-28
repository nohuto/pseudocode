/*
 * XREFs of sub_180448CC4 @ 0x180448CC4
 * Callers:
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 */

void **__fastcall sub_180448CC4(void **a1, char *a2, char *a3)
{
  void **v3; // rdi
  void *v6; // rcx
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPVOID v10[4]; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  v3 = a1 + 1;
  a1[1] = 0LL;
  sub_180098770(&pv, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 == &pv )
  {
    v6 = pv;
  }
  else
  {
    sub_1800AF488(a1, pv);
    v6 = 0LL;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  sub_180098770(v10, a3, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 == v10 )
  {
    v7 = v10[0];
  }
  else
  {
    sub_1800AF488(v3, v10[0]);
    v7 = 0LL;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return a1;
}
