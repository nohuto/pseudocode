/*
 * XREFs of sub_18007BF44 @ 0x18007BF44
 * Callers:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 */

__int64 __fastcall sub_18007BF44(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, __int64 *a5, __int64 *a6, _DWORD *a7)
{
  __int64 result; // rax
  __int64 v12; // rcx

  result = sub_18007DF00();
  if ( (_BYTE)result )
  {
    sub_18007DF24(v12, sub_180110F60);
    return sub_180111D5C(*a5, *a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}
