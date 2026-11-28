/*
 * XREFs of ?pbackfail@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAEGG@Z @ 0x699A2310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int16 __thiscall std::basic_stringbuf<unsigned short>::pbackfail(_BYTE *this, __int16 a2)
{
  unsigned int v3; // ebx

  v3 = std::basic_streambuf<unsigned short>::gptr(this);
  if ( !v3
    || v3 <= std::basic_streambuf<unsigned short>::eback(this)
    || a2 != -1 && a2 != *(_WORD *)(v3 - 2) && (this[60] & 2) != 0 )
  {
    return -1;
  }
  std::basic_streambuf<unsigned short>::gbump(this, -1);
  if ( a2 == -1 )
    return 0;
  *(_WORD *)std::basic_streambuf<unsigned short>::gptr(this) = a2;
  return a2;
}
