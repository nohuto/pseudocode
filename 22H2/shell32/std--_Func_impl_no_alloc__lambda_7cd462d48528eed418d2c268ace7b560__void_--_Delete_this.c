/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_::_Delete_this @ 0x180140FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<8,0>(a1, (struct std::nothrow_t *)0x10);
}
