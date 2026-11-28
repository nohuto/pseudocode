/*
 * XREFs of sub_180058584 @ 0x180058584
 * Callers:
 *     sub_180058490 @ 0x180058490 (sub_180058490.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800AFE50 @ 0x1800AFE50 (sub_1800AFE50.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180058584(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  sub_180098770(a2, 0LL, 13LL);
  v8 = 1;
  if ( *a2 )
  {
    v7 = *(_DWORD *)(a1 + 20);
    v6 = *(_DWORD *)(a1 + 16);
    v4 = sub_180093F10(*a2, 13LL, *(_QWORD *)(a1 + 40), *(unsigned int *)(a1 + 32), v6, v7, v8);
    if ( v4 < 0 )
    {
      sub_180121B74(
        retaddr,
        75LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (unsigned int)v4);
      sub_1800AF488(a2, 0LL);
    }
  }
  return a2;
}
