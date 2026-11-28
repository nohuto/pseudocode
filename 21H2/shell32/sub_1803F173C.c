/*
 * XREFs of sub_1803F173C @ 0x1803F173C
 * Callers:
 *     sub_1803F12E4 @ 0x1803F12E4 (sub_1803F12E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F173C(__int64 a1, _BYTE **a2, unsigned __int64 a3)
{
  _BYTE *v3; // rcx
  _BYTE *v4; // rax

  v3 = *a2;
  if ( (unsigned __int64)*a2 >= a3 )
    return 2147500037LL;
  v4 = *a2;
  do
  {
    if ( !*v3 )
      break;
    *a2 = ++v3;
    v4 = v3;
  }
  while ( (unsigned __int64)v3 < a3 );
  if ( (unsigned __int64)v4 >= a3 || *v4 )
    return 2147500037LL;
  *a2 = v4 + 1;
  return 0LL;
}
