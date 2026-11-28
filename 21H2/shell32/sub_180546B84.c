/*
 * XREFs of sub_180546B84 @ 0x180546B84
 * Callers:
 *     sub_180546E20 @ 0x180546E20 (sub_180546E20.c)
 *     sub_180546E70 @ 0x180546E70 (sub_180546E70.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180546B84(_TP_TIMER *a1, unsigned int a2)
{
  _FILETIME v2; // rdx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (_FILETIME)(-10000LL * a2);
    if ( !dword_180703A00 )
    {
      pftDueTime = v2;
      SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
    }
  }
}
