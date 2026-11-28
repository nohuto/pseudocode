/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x101B1755
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z @ 0x101B172C (-GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x1019E643 (-ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedEx.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7 (-ResultFromCaughtException@wil@@YGJXZ.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z @ 0x101B18A4 (-GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z.c)
 */

bool __thiscall wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        const struct DiagnosticsInfo *a4,
        int a5,
        void *a6)
{
  struct wil::FailureInfo *v6; // edi
  void *cost; // esi
  bool result; // al
  int v9; // ecx
  ULONG flags; // eax
  int v11; // eax
  size_t v12; // [esp-4h] [ebp-1090h]
  _DWORD v13[21]; // [esp+10h] [ebp-107Ch] BYREF
  struct DiagnosticsInfo v14; // [esp+64h] [ebp-1028h]
  struct DiagnosticsInfo v15; // [esp+6Ch] [ebp-1020h]
  int v16; // [esp+74h] [ebp-1018h]
  struct wil::FailureInfo *v17; // [esp+78h] [ebp-1014h]
  wil::details_abi::ThreadLocalData *v18; // [esp+7Ch] [ebp-1010h]
  unsigned __int16 v19[2050]; // [esp+80h] [ebp-100Ch] BYREF

  v6 = a2;
  cost = 0;
  LODWORD(v12) = 80;
  v16 = (int)a6;
  v18 = this;
  v17 = a2;
  memset(v13, 0, v12);
  if ( wil::details_abi::ThreadLocalData::GetLastError(v18, (struct wil::FailureInfo *)v13, a3, 0)
    && v13[1] == wil::ResultFromCaughtException() )
  {
    result = 1;
    qmemcpy(a2, v13, 0x50u);
  }
  else
  {
    v9 = 0;
    v14.cost = 0;
    LOWORD(v15.flags) = 0;
    flags = 0;
    v14.flags = 0;
    if ( a4 )
    {
      v14 = *a4;
      v15 = a4[1];
      LOWORD(v9) = v15.flags;
      flags = v14.flags;
      cost = (void *)v14.cost;
      v6 = v17;
    }
    v19[0] = 0;
    v11 = wil::details::ReportFailure_CaughtExceptionCommon(cost, flags, v9, v9, v16, 2, v19, v9, 2);
    return wil::details_abi::ThreadLocalData::GetLastError(v18, v6, a3, v11);
  }
  return result;
}
