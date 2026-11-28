/*
 * XREFs of _lambda_432dd31b41a8d3b31f7b7dc9afe2d734_::operator() @ 0x102E0499
 * Callers:
 *     wil::ResultFromException__lambda_432dd31b41a8d3b31f7b7dc9afe2d734___ @ 0x102DA754 (wil--ResultFromException__lambda_432dd31b41a8d3b31f7b7dc9afe2d734___.c)
 * Callees:
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x102A04A8 (-erase@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 */

_DWORD *__thiscall lambda_432dd31b41a8d3b31f7b7dc9afe2d734_::operator()(_DWORD ***this)
{
  _DWORD *result; // eax
  int v3; // [esp+8h] [ebp-4h] BYREF

  result = std::vector<std::shared_ptr<MenuSection>>::erase(*this + 52, &v3, *this[1]);
  if ( !*((_BYTE *)this + 8) )
  {
    result = (_DWORD *)(((char *)(*this)[53] - (char *)(*this)[52]) & 0xFFFFFFF8);
    if ( result == (_DWORD *)8 )
      return std::shared_ptr<NotesManager::ViewInfo>::operator=(this[3], (*this)[52]);
  }
  return result;
}
