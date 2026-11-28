/*
 * XREFs of sub_180558058 @ 0x180558058
 * Callers:
 *     sub_180559F60 @ 0x180559F60 (sub_180559F60.c)
 *     sub_18057701C @ 0x18057701C (sub_18057701C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180558058(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805F3E40;
  *(_QWORD *)(a1 + 8) = off_1805F3EC8;
  *(_QWORD *)(a1 + 16) = off_1805F3EE8;
  *(_QWORD *)(a1 + 24) = off_1805F3F28;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 32) = off_1805F3F48;
  *(_QWORD *)(a1 + 40) = off_1805F3F78;
  *(_QWORD *)(a1 + 136) = off_1805F3F90;
  *(_QWORD *)(a1 + 144) = off_1805F3DC0;
  *(_QWORD *)(a1 + 152) = off_1805F3DE8;
  *(_QWORD *)(a1 + 160) = off_1805F3E20;
  result = a1;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 216) = 1;
  return result;
}
