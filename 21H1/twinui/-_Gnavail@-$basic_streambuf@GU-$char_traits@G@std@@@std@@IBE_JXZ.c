/*
 * XREFs of ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IBE_JXZ @ 0x10255657
 * Callers:
 *     ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE_JPAG_J@Z @ 0x102571C0 (-xsgetn@-$basic_streambuf@GU-$char_traits@G@std@@@std@@MAE_JPAG_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __thiscall std::basic_streambuf<unsigned short>::_Gnavail(_DWORD **this)
{
  int v1; // edx

  v1 = 0;
  if ( *this[7] )
    return (int)*this[11];
  return v1;
}
