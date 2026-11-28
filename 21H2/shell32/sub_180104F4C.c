/*
 * XREFs of sub_180104F4C @ 0x180104F4C
 * Callers:
 *     sub_180069930 @ 0x180069930 (sub_180069930.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180069930 @ 0x180069930 (sub_180069930.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180104F4C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  volatile signed __int32 *v6; // rcx

  *(_QWORD *)a1 = off_1805C3CE0;
  *(_QWORD *)(a1 + 8) = off_1805C3CB0;
  *(_QWORD *)(a1 + 16) = off_1805C3C88;
  *(_QWORD *)(a1 + 24) = off_1805C3C60;
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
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
  v4 = *(void **)(a1 + 80);
  if ( v4 )
  {
    LocalFree(v4);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v5 = *(void **)(a1 + 88);
  if ( v5 )
  {
    LocalFree(v5);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v6 = *(volatile signed __int32 **)(a1 + 128);
  if ( v6 )
    sub_180069930(v6);
  sub_180034C18((__int64 *)(a1 + 112));
  sub_180035558((__int64 *)(a1 + 96));
  return sub_180035558((__int64 *)(a1 + 104));
}
