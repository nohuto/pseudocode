/*
 * XREFs of sub_1804D1090 @ 0x1804D1090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4994 @ 0x1800B4994 (sub_1800B4994.c)
 */

__int64 __fastcall sub_1804D1090(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *(_QWORD *)(a1 + 352);
  if ( v3 )
  {
    if ( *(_DWORD *)(a1 + 220) )
      return sub_1800B4994(v3 + 48, *(_QWORD *)(a1 + 224)) & 1;
  }
  return result;
}
