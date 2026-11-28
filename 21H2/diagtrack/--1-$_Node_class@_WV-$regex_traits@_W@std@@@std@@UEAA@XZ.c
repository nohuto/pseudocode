/*
 * XREFs of ??1?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAA@XZ @ 0x18012517C
 * Callers:
 *     ??_E?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAAPEAXI@Z @ 0x180125140 (--_E-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$_Node_class@_WV?$regex_traits@_W@std@@@std@@QEAAXPEAU?$_Sequence@_W@2@@Z @ 0x1801251E8 (-_Tidy@-$_Node_class@_WV-$regex_traits@_W@std@@@std@@QEAAXPEAU-$_Sequence@_W@2@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$_Buf@_W@std@@QEAAPEAXI@Z @ 0x18020F9E0 (--_G-$_Buf@_W@std@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::~_Node_class<wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1)
{
  __int64 v1; // rdx
  void *v3; // rcx
  void *v4; // rcx
  void **result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)a1 = &std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::`vftable';
  std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1, v1);
  operator delete(*(void **)(a1 + 40), (const struct std::nothrow_t *)0x20);
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    std::_Buf<wchar_t>::`scalar deleting destructor'(v3);
  v4 = *(void **)(a1 + 56);
  if ( v4 )
    std::_Buf<wchar_t>::`scalar deleting destructor'(v4);
  std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v4, *(_QWORD *)(a1 + 72));
  result = &std::_Node_endif::`vftable';
  *(_QWORD *)a1 = &std::_Node_endif::`vftable';
  return result;
}
