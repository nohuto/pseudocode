/*
 * XREFs of sub_18045DEE4 @ 0x18045DEE4
 * Callers:
 *     sub_18045DC3C @ 0x18045DC3C (sub_18045DC3C.c)
 *     sub_18045E080 @ 0x18045E080 (sub_18045E080.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18045DEE4(__int64 a1, void *a2)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = 0;
  v3 = WaitForSingleObject(a2, 0);
  if ( v3 )
  {
    if ( v3 == -1 )
      return (unsigned int)sub_1800B4744();
    else
      return (unsigned int)-2147024864;
  }
  return v2;
}
