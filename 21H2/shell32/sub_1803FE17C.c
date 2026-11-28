/*
 * XREFs of sub_1803FE17C @ 0x1803FE17C
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 *     sub_180403060 @ 0x180403060 (sub_180403060.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

_DWORD *__fastcall sub_1803FE17C(_DWORD *a1, __int64 a2)
{
  __int64 *v3; // rcx

  *a1 = *(_DWORD *)a2;
  a1[1] = *(_DWORD *)(a2 + 4);
  v3 = (__int64 *)(a1 + 2);
  *v3 = *(_QWORD *)(a2 + 8);
  sub_18001C714(v3);
  return a1;
}
