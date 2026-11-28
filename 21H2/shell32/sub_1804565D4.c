/*
 * XREFs of sub_1804565D4 @ 0x1804565D4
 * Callers:
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_180456738 @ 0x180456738 (sub_180456738.c)
 */

__int64 __fastcall sub_1804565D4(_DWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // ecx

  result = sub_18007DF00((__int64)a1);
  if ( (_BYTE)result )
  {
    sub_18007DF24(v9, (void (*)(void))sub_180110F60);
    return sub_180456738(v10, *a1, *a2, *a3, a4);
  }
  return result;
}
