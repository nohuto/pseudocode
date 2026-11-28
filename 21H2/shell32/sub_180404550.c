/*
 * XREFs of sub_180404550 @ 0x180404550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B7A4 @ 0x18001B7A4 (sub_18001B7A4.c)
 *     sub_1803FBDE8 @ 0x1803FBDE8 (sub_1803FBDE8.c)
 */

__int64 __fastcall sub_180404550(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 *v4; // rcx

  v3 = 0;
  if ( !a2 )
  {
    v4 = (__int64 *)(a1 + 192);
    goto LABEL_6;
  }
  if ( a2 == 1 )
  {
    v4 = (__int64 *)(a1 + 200);
LABEL_6:
    sub_18001B7A4(v4, a3);
    return v3;
  }
  return (unsigned int)sub_1803FBDE8(a1, (__int64)L"type");
}
