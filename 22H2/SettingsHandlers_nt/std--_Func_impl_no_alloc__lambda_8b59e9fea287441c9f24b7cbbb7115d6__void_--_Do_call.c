/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8b59e9fea287441c9f24b7cbbb7115d6__void_::_Do_call @ 0x1800EC940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_8b59e9fea287441c9f24b7cbbb7115d6__void_::_Do_call(void *a1)
{
  LPVOID v1; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = a1;
  CoInitializeEx(0LL, 2u);
  ppv = 0LL;
  if ( CoCreateInstance(
         &GUID_0e3be0d7_030e_4ca3_a911_d86e24ae0a3c,
         0LL,
         1u,
         &GUID_894f6eff_97b3_4e1d_884d_6fbc2e3f1366,
         &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  v1 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
