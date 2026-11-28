/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEAAX_N@Z @ 0x180140F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18011FE00 (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180120040 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>::_Delete_this(
        _QWORD *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::_Func_class<void,>::~_Func_class<void,>(a1 + 1, a2);
  if ( v3 )
    std::_Deallocate<8,0>(a1, (struct std::nothrow_t *)0x48);
}
