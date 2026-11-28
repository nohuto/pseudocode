/*
 * XREFs of RaiseException @ 0x180025300
 * Callers:
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     OutputDebugStringW @ 0x1800324B0 (OutputDebugStringW.c)
 *     CreateThreadpoolIo @ 0x18006F3B0 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x180070C50 (DelayLoadFailureHook.c)
 *     _purecall @ 0x18008F270 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x18012F5F0 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x18012F890 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x18012F8C0 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x180130FA0 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x180130FD0 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x180130FF0 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x180131020 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = dwExceptionFlags & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    if ( nNumberOfArguments > 0xF )
      *(_QWORD *)&nNumberOfArguments = 15LL;
    ExceptionRecord.NumberParameters = nNumberOfArguments;
    memcpy_0(ExceptionRecord.ExceptionInformation, lpArguments, 8LL * *(_QWORD *)&nNumberOfArguments);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
