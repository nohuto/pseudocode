/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@X$$V@std@@EEAAX_N@Z @ 0x180140FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_713ee8bbd6b08550d59c52695cab5ce3_,void,>::_Delete_this(
        void *a1,
        char a2)
{
  if ( a2 )
    std::_Deallocate<8,0>(a1, (struct std::nothrow_t *)0x10);
}
