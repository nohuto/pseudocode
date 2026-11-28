/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_@@@details@wil@@QEAA@XZ @ 0x18043ACA0
 * Callers:
 *     _CAutoDestItemsList::PersistItemsInOrder_::_1_::dtor$2 @ 0x18043D1D7 (_CAutoDestItemsList--PersistItemsInOrder_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>::~ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>(
        __int64 a1)
{
  _QWORD *v1; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 48LL))(*v1, 0LL);
  }
  return result;
}
