/*
 * XREFs of sub_1802F18A8 @ 0x1802F18A8
 * Callers:
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 *     sub_1802F26D0 @ 0x1802F26D0 (sub_1802F26D0.c)
 *     sub_1802F2978 @ 0x1802F2978 (sub_1802F2978.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F18A8(__int64 a1, __int64 a2)
{
  int PropertyItemSize; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  PropertyItemSize = GdipGetPropertyItemSize(*(_QWORD *)(a1 + 8), a2, &v5);
  if ( PropertyItemSize )
    *(_DWORD *)(a1 + 16) = PropertyItemSize;
  return v5;
}
