/*
 * XREFs of ??1TaskStack@details@Concurrency@@QEAA@XZ @ 0x18013F0B8
 * Callers:
 *     unknown_libname_60 @ 0x180144833 (unknown_libname_60.c)
 *     sub_18014483F @ 0x18014483F (sub_18014483F.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180143758 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::TaskStack::~TaskStack(Concurrency::details::TaskStack *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
