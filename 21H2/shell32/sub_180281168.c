/*
 * XREFs of sub_180281168 @ 0x180281168
 * Callers:
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_18027EBCC @ 0x18027EBCC (sub_18027EBCC.c)
 *     sub_18040C430 @ 0x18040C430 (sub_18040C430.c)
 *     sub_18040CD20 @ 0x18040CD20 (sub_18040CD20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180281168(LPVOID *a1, __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == -1LL )
  {
    if ( v3 )
    {
      do
        ++v2;
      while ( *(_WORD *)(v3 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return sub_1800C69B8(a1, v3, v2);
}
