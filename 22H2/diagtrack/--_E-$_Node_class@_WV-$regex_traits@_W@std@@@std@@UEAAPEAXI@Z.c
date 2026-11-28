/*
 * XREFs of ??_E?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAAPEAXI@Z @ 0x180125B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAA@XZ @ 0x180125BBC (--1-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::`vector deleting destructor'(void *a1, char a2)
{
  std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::~_Node_class<wchar_t,std::regex_traits<wchar_t>>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  return a1;
}
