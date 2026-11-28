/*
 * XREFs of sub_1803113A0 @ 0x1803113A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042B1B8 @ 0x18042B1B8 (sub_18042B1B8.c)
 */

__int64 __fastcall sub_1803113A0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  if ( a4 )
  {
    *(_QWORD *)a5 = *a4;
    if ( *(int *)a4 > 160 )
      *(_DWORD *)a5 = 160;
  }
  else
  {
    *(_DWORD *)a5 = 120;
    *(_DWORD *)(a5 + 4) = sub_18042B1B8(0LL);
  }
  return 0LL;
}
