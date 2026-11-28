/*
 * XREFs of ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IBE_JXZ @ 0x10255B64
 * Callers:
 *     ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QAEGG@Z @ 0x10256F32 (-sputc@-$basic_streambuf@GU-$char_traits@G@std@@@std@@QAEGG@Z.c)
 *     ?xsputn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE_JPBG_J@Z @ 0x102572D0 (-xsputn@-$basic_streambuf@GU-$char_traits@G@std@@@std@@MAE_JPBG_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __thiscall std::basic_streambuf<unsigned short>::_Pnavail(_DWORD **this)
{
  int v1; // edx

  v1 = 0;
  if ( *this[8] )
    return (int)*this[12];
  return v1;
}
