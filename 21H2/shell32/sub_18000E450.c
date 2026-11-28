/*
 * XREFs of sub_18000E450 @ 0x18000E450
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E490 @ 0x18000E490 (sub_18000E490.c)
 */

__int64 __fastcall sub_18000E450(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = sub_18000E490(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
