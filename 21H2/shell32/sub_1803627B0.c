/*
 * XREFs of sub_1803627B0 @ 0x1803627B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180362518 @ 0x180362518 (sub_180362518.c)
 *     sub_180362614 @ 0x180362614 (sub_180362614.c)
 */

__int64 __fastcall sub_1803627B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 2 && a3 == 1 )
      return (unsigned int)sub_180362614(a5, a1);
  }
  else
  {
    sub_180362518(a5, a2);
  }
  return v5;
}
