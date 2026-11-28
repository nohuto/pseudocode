/*
 * XREFs of ?ResultFromCaughtExceptionBase@Diagnostics@Microsoft@@YAJXZ @ 0x18017C940
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ResultFromCaughtExceptionBase(Microsoft::Diagnostics *this)
{
  __int64 v1; // rdx
  __int64 *v2; // rbp
  const char *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rdx
  const char *v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  Concurrency::invalid_operation *v8; // [rsp+20h] [rbp-18h] BYREF
  const winrt::hresult_error *v9; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    throw;
  }
  catch ( Concurrency::task_canceled )
  {
    *(_DWORD *)(v1 + 64) = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             (void *)0x28,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
                             (const char *)0x4C7);
    return;
  }
  catch ( Concurrency::invalid_operation *v8 )
  {
    v5 = &v7;
    v2 = v5;
    v3 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5[4] + 8LL))(v5[4]);
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      (wil::details::in1diag3 *)v2[7],
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
      v3,
      v6);
    JUMPOUT(0x1802C3D1CLL);
  }
  catch ( std::exception )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
      (const char *)0x80004005LL);
    return;
  }
  catch ( const winrt::hresult_error *v9 )
  {
    *(_DWORD *)(v4 + 64) = *winrt::hresult_error::to_abi((__int64)v9, &v11);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
