/*
 * XREFs of ??_G?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@UEAAPEAXI@Z @ 0x18020FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 *__fastcall winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>::`scalar deleting destructor'(
        volatile signed __int32 *a1,
        char a2)
{
  _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF);
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 0xFFFFFFFF);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
