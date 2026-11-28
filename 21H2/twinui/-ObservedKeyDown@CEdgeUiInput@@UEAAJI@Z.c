/*
 * XREFs of ?ObservedKeyDown@CEdgeUiInput@@UEAAJI@Z @ 0x180012490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedKeyDown(CEdgeUiInput *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 6);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return 0LL;
}
