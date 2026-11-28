/*
 * XREFs of sub_18000FA8C @ 0x18000FA8C
 * Callers:
 *     sub_18000F7D0 @ 0x18000F7D0 (sub_18000F7D0.c)
 *     sub_1804DA8E4 @ 0x1804DA8E4 (sub_1804DA8E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18000FA8C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_1805AECF8;
  *(_QWORD *)(a1 + 16) = off_1805AECB8;
  *(_QWORD *)(a1 + 24) = off_1805AEC98;
  *(_QWORD *)(a1 + 32) = off_1805AEC70;
  *(_QWORD *)(a1 + 40) = off_1805AEC30;
  *(_QWORD *)(a1 + 48) = off_1805AEC10;
  result = a1;
  *(_BYTE *)(a1 + 480) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  return result;
}
