/*
 * XREFs of sub_180441108 @ 0x180441108
 * Callers:
 *     sub_1800F0450 @ 0x1800F0450 (sub_1800F0450.c)
 *     sub_1800F0530 @ 0x1800F0530 (sub_1800F0530.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180441108(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  HWND Focus; // rax

  result = 1LL;
  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 208);
    if ( v2 )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(v2, Focus);
    }
  }
  return result;
}
