/*
 * XREFs of ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x102D8B41
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UAGJK@Z @ 0x102D7FB0 (-RevokeService@AgileProfferServiceImpl@@UAGJK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ @ 0x10100C3F (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QAE@XZ.c)
 *     ??$_Move@PAUServiceItem@AgileProfferServiceImpl@@PAU12@@std@@YGPAUServiceItem@AgileProfferServiceImpl@@PAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102D6C53 (--$_Move@PAUServiceItem@AgileProfferServiceImpl@@PAU12@@std@@YGPAUServiceItem@AgileProfferServic.c)
 */

_DWORD *__thiscall std::vector<AgileProfferServiceImpl::ServiceItem>::erase(_DWORD **this, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v4; // edi
  _DWORD *v5; // esi
  _DWORD *result; // eax
  int v7; // [esp+Ch] [ebp-4h]

  std::_Move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *>(a3 + 6, this[1], a3, v7);
  v4 = this[1];
  v5 = v4 - 6;
  do
  {
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(v5 + 5);
    v5 += 6;
  }
  while ( v5 != v4 );
  this[1] -= 6;
  result = a2;
  *a2 = a3;
  return result;
}
