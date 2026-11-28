/*
 * XREFs of sub_180552290 @ 0x180552290
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180552F08 @ 0x180552F08 (sub_180552F08.c)
 *     sub_180552F54 @ 0x180552F54 (sub_180552F54.c)
 */

__int64 __fastcall sub_180552290(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  int v4; // edi
  const WCHAR *v5; // r8

  v4 = sub_180552F54();
  if ( v4 >= 0 )
  {
    *(_DWORD *)(v3 + 116) = v2;
    sub_180048740((volatile __int64 *)(v3 + 120), v5);
    sub_180552F08(a1);
  }
  return (unsigned int)v4;
}
