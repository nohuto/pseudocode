/*
 * XREFs of sub_1800B85CC @ 0x1800B85CC
 * Callers:
 *     sub_1800B8590 @ 0x1800B8590 (sub_1800B8590.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800B8B04 @ 0x1800B8B04 (sub_1800B8B04.c)
 */

__int64 (__fastcall **__fastcall sub_1800B85CC(__int64 a1))()
{
  LPVOID *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805BFF30;
  *(_QWORD *)(a1 + 32) = off_1805BFE90;
  *(_QWORD *)(a1 + 40) = off_1805BFE60;
  *(_QWORD *)(a1 + 48) = off_1805BFE40;
  *(_QWORD *)(a1 + 56) = off_1805BFE20;
  *(_QWORD *)(a1 + 64) = off_1805BFE00;
  *(_QWORD *)(a1 + 72) = off_1805BFDE0;
  *(_QWORD *)(a1 + 80) = off_1805BFDC0;
  *(_QWORD *)(a1 + 88) = off_1805BFD88;
  *(_QWORD *)(a1 + 96) = off_1805BFD68;
  v2 = (LPVOID *)(a1 + 184);
  v3 = 5LL;
  do
  {
    sub_180048D20(*v2++, (unsigned int (__fastcall *)(__int64, __int64))sub_1803DAD30, 0LL);
    --v3;
  }
  while ( v3 );
  sub_1800B8B04(a1 + 144);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  v4 = *(void **)(a1 + 128);
  if ( v4 )
  {
    DeleteObject(v4);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  SHWeakReleaseInterface(a1 + 32, a1 + 112);
  result = off_1805BFF60;
  *(_QWORD *)a1 = off_1805BFF60;
  return result;
}
