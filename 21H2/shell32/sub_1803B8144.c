/*
 * XREFs of sub_1803B8144 @ 0x1803B8144
 * Callers:
 *     sub_1803B5EC0 @ 0x1803B5EC0 (sub_1803B5EC0.c)
 *     sub_1803B6C40 @ 0x1803B6C40 (sub_1803B6C40.c)
 *     sub_1803B73B0 @ 0x1803B73B0 (sub_1803B73B0.c)
 * Callees:
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 */

__int64 __fastcall sub_1803B8144(__int64 a1)
{
  HANDLE *v1; // rdi
  __int64 result; // rax

  v1 = (HANDLE *)(a1 + 1144);
  if ( *(_QWORD *)(a1 + 1144) )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  result = sub_1800DA468(a1, *(const WCHAR **)(a1 + 1104), (_QWORD *)(a1 + 1144));
  if ( (int)result >= 0 )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  return result;
}
