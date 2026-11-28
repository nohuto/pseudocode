/*
 * XREFs of sub_1800DB45C @ 0x1800DB45C
 * Callers:
 *     sub_1800DADFC @ 0x1800DADFC (sub_1800DADFC.c)
 *     sub_1803AEE10 @ 0x1803AEE10 (sub_1803AEE10.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800DB45C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 result; // rax
  void *v5; // rcx
  void *v6; // rcx

  sub_180059218((volatile __int64 *)(a1 + 56), 0LL);
  v2 = *(void **)(a1 + 40);
  if ( v2 )
  {
    sub_18011498C(v2);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    GlobalFree(v3);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  sub_180035558((__int64 *)(a1 + 96));
  result = sub_180035558((__int64 *)(a1 + 104));
  v5 = *(void **)(a1 + 80);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  if ( v5 )
  {
    result = (__int64)LocalFree(v5);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v6 = *(void **)(a1 + 88);
  if ( v6 )
  {
    result = (__int64)LocalFree(v6);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  return result;
}
