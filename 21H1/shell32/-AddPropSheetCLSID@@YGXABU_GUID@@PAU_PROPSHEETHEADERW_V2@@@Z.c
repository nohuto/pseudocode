/*
 * XREFs of ?AddPropSheetCLSID@@YGXABU_GUID@@PAU_PROPSHEETHEADERW_V2@@@Z @ 0x69C6B928
 * Callers:
 *     ?SetupAndRunPropertySheet@@YGII@Z @ 0x69C6C4DE (-SetupAndRunPropertySheet@@YGII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall AddPropSheetCLSID(const IID *a1, int a2)
{
  LPVOID ppv; // [esp+4h] [ebp-8h] BYREF

  if ( CoCreateInstance(a1, 0, 1u, &_GUID_000214e9_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID, int (__stdcall *)(int, int), int))(*(_DWORD *)ppv + 12))(
      *(_DWORD *)(*(_DWORD *)ppv + 12),
      ppv,
      lambda_a66523fe39c98da3757f6c6eff5fdeb1_::_lambda_invoker_stdcall_,
      a2);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
