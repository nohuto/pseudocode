/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QAEXI@Z @ 0x102A64C2
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QAEJPAUInputDialMenuItem@@PAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x102A17CA (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QAEJPAUInputDialMenuItem@@PAUIRandomAcce.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?erase@?$vector@EV?$allocator@E@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x102A02B6 (-erase@-$vector@EV-$allocator@E@std@@@std@@QAE-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_ty.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IAEXI@Z @ 0x102A5B5A (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IAEXI@Z.c)
 */

char *__thiscall std::vector<unsigned char>::resize(char **this, unsigned int a2)
{
  char *result; // eax
  unsigned int v4; // ecx
  size_t v5; // [esp-4h] [ebp-10h]
  int v6; // [esp+8h] [ebp-4h] BYREF

  result = *this;
  v4 = this[1] - *this;
  if ( a2 < v4 )
    return (char *)std::vector<unsigned char>::erase(this, (int)this, &v6, &result[a2], this[1]);
  if ( a2 > v4 )
  {
    std::vector<unsigned char>::_Reserve(this, a2 + result - this[1]);
    LODWORD(v5) = a2 + *this - this[1];
    memset(this[1], 0, v5);
    result = &(*this)[a2];
    this[1] = result;
  }
  return result;
}
