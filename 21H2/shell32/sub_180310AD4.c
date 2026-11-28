/*
 * XREFs of sub_180310AD4 @ 0x180310AD4
 * Callers:
 *     sub_180310B7C @ 0x180310B7C (sub_180310B7C.c)
 *     sub_180310EA0 @ 0x180310EA0 (sub_180310EA0.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 */

__int64 __fastcall sub_180310AD4(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)a1 = &off_1805DC680;
  *(_DWORD *)(a1 + 196) = 1000;
  *(_QWORD *)(a1 + 16) = off_1805DBFB8;
  *(_QWORD *)(a1 + 24) = off_1805D5AB8;
  *(_QWORD *)(a1 + 32) = off_1805D5A80;
  *(_QWORD *)(a1 + 56) = off_1805DC420;
  *(_QWORD *)(a1 + 64) = off_1805DC368;
  *(_QWORD *)(a1 + 72) = off_1805DC2B0;
  *(_DWORD *)(a1 + 336) = 1;
  sub_18006A938((HWND *)(a1 + 328));
  v2 = *(void **)(a1 + 344);
  if ( v2 )
    CloseThemeData(v2);
  return sub_180011DC0(a1);
}
