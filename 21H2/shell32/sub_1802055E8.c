/*
 * XREFs of sub_1802055E8 @ 0x1802055E8
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_180207B74 @ 0x180207B74 (sub_180207B74.c)
 */

__int64 __fastcall sub_1802055E8(_DWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // ecx

  result = sub_18007DF00((__int64)a1);
  if ( (_BYTE)result )
  {
    sub_18007DF24(v9, (void (*)(void))sub_180110F60);
    return sub_180207B74(v10, *a1, *a2, *a3, a4);
  }
  return result;
}
