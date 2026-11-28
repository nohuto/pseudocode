/*
 * XREFs of sub_1804A74D0 @ 0x1804A74D0
 * Callers:
 *     sub_18015DEF0 @ 0x18015DEF0 (sub_18015DEF0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800B8080 @ 0x1800B8080 (sub_1800B8080.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1804A74D0(__int64 *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v4 = (void *)lpMem[21];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)lpMem[20];
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)lpMem[19];
  lpMem[19] = 0LL;
  CoTaskMemFree(v6);
  sub_180006170(lpMem + 15);
  lpMem[13] = (__int64)&off_1805C0928;
  sub_180034C18(lpMem + 14);
  sub_1800B8080((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
