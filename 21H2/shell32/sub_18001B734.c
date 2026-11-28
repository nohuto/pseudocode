/*
 * XREFs of sub_18001B734 @ 0x18001B734
 * Callers:
 *     sub_18001B684 @ 0x18001B684 (sub_18001B684.c)
 * Callees:
 *     sub_18001B7A4 @ 0x18001B7A4 (sub_18001B7A4.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_18001B734(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v5; // ebx
  void *v6; // rcx
  void **v8; // [rsp+20h] [rbp-28h]

  sub_18001B7A4(a1 + 16);
  v8 = (void **)(a1 + 24);
  v5 = sub_1800358A8(a3);
  v6 = *v8;
  *v8 = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  return v5;
}
