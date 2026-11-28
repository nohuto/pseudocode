/*
 * XREFs of sub_18007D08C @ 0x18007D08C
 * Callers:
 *     sub_18007D050 @ 0x18007D050 (sub_18007D050.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_18007D08C(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_1805BD8D8;
  *(_QWORD *)(a1 + 8) = off_1805B4FE0;
  *(_QWORD *)(a1 + 16) = off_1805B4FC0;
  *(_QWORD *)(a1 + 24) = off_1805B4FA0;
  *(_QWORD *)(a1 + 32) = off_1805B4F80;
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180035558((__int64 *)(a1 + 112));
  sub_180034C18((__int64 *)(a1 + 120));
  sub_180034C40((__int64 *)(a1 + 128));
  v2 = *(void **)(a1 + 136);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  return sub_1800B8080(a1);
}
