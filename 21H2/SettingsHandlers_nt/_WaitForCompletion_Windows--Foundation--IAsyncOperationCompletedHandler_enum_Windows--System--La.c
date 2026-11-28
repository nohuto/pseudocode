/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::System::LaunchQuerySupportStatus__Windows::Foundation::IAsyncOperation_enum_Windows::System::LaunchQuerySupportStatus____::_2_::FTMEventDelegate::_scalar_deleting_destructor_ @ 0x180189900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::System::LaunchQuerySupportStatus__Windows::Foundation::IAsyncOperation_enum_Windows::System::LaunchQuerySupportStatus____::_2_::FTMEventDelegate::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)Block = off_18026BF70;
  *((_QWORD *)Block + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchQuerySupportStatus>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CloseHandle(*((HANDLE *)Block + 7));
  *((_DWORD *)Block + 11) = -1073741823;
  v4 = *((_QWORD *)Block + 4);
  if ( v4 )
  {
    *((_QWORD *)Block + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
