/*
 * XREFs of sub_1802089B8 @ 0x1802089B8
 * Callers:
 *     sub_18020E570 @ 0x18020E570 (sub_18020E570.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 *     sub_1803AEB20 @ 0x1803AEB20 (sub_1803AEB20.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180203240 @ 0x180203240 (sub_180203240.c)
 */

__int64 *__fastcall sub_1802089B8(__int64 *a1, __int64 a2, int (__fastcall ***a3)(_QWORD, _DWORD *, __int64 *))
{
  __int64 *v4; // rbx

  v4 = a1;
  if ( a2 )
  {
    sub_180203240(a2, a3);
    a1 = v4;
    *v4 = a2 + 40;
  }
  else
  {
    *a1 = (__int64)a3;
  }
  sub_18001C714(a1);
  return v4;
}
