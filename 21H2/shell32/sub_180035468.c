/*
 * XREFs of sub_180035468 @ 0x180035468
 * Callers:
 *     sub_180035420 @ 0x180035420 (sub_180035420.c)
 *     sub_1803C5030 @ 0x1803C5030 (sub_1803C5030.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

void __fastcall sub_180035468(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805AD3C8;
  *(_QWORD *)(a1 + 8) = off_1805AD3A0;
  v2 = *(void **)(a1 + 64);
  if ( v2 )
  {
    sub_180049370(v2);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    sub_180049370(v3);
    *(_QWORD *)(a1 + 64) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
}
