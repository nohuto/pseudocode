/*
 * XREFs of sub_1803F1F7C @ 0x1803F1F7C
 * Callers:
 *     sub_180164A89 @ 0x180164A89 (sub_180164A89.c)
 * Callees:
 *     sub_180103650 @ 0x180103650 (sub_180103650.c)
 */

__int64 __fastcall sub_1803F1F7C(_DWORD **a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180103650(v1);
  return result;
}
