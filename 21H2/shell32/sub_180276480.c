/*
 * XREFs of sub_180276480 @ 0x180276480
 * Callers:
 *     sub_180274CA8 @ 0x180274CA8 (sub_180274CA8.c)
 *     sub_1802758AC @ 0x1802758AC (sub_1802758AC.c)
 *     sub_180275964 @ 0x180275964 (sub_180275964.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 */

__int64 __fastcall sub_180276480(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v8; // rcx
  __int64 result; // rax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 1;
  sub_180079C90(*(_QWORD *)(a1 + 40), &v10, 0LL);
  v8 = *(_QWORD *)(a1 + 40);
  v11 = 7;
  sub_180079C90(v8, &v11, 0LL);
  *a4 = *a2 - v10;
  a4[1] = a3[1];
  a4[2] = v11 + a3[2];
  result = (unsigned int)a3[3];
  a4[3] = result;
  return result;
}
