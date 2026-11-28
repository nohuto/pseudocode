/*
 * XREFs of ?AddRef@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x1801B9770
 * Callers:
 *     ?AddRef@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ @ 0x18020FB00 (-AddRef@-$produce_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V-$_Ve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::AddRef(Microsoft::Diagnostics::FileWrapStream *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
