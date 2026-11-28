/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x69A3E7A5
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z @ 0x69A3E77C (-GetCaughtExceptionError@ThreadErrorContext@wil@@QAE_NAAUFailureInfo@2@PBUDiagnosticsInfo@2@J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x69A1E0F7 (-ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedEx.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z @ 0x69A378B1 (-GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x69A443C4 (-ResultFromCaughtException@wil@@YGJXZ.c)
 */

char __thiscall wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        const struct DiagnosticsInfo *a4,
        int a5,
        void *a6)
{
  struct wil::FailureInfo *v6; // edi
  void *cost; // esi
  int v8; // eax
  char result; // al
  int v10; // ecx
  ULONG flags; // eax
  int v12; // eax
  size_t v13; // [esp-4h] [ebp-1090h]
  wil *v14; // [esp+0h] [ebp-108Ch]
  _DWORD v15[21]; // [esp+10h] [ebp-107Ch] BYREF
  struct DiagnosticsInfo v16; // [esp+64h] [ebp-1028h]
  struct DiagnosticsInfo v17; // [esp+6Ch] [ebp-1020h]
  int v18; // [esp+74h] [ebp-1018h]
  struct wil::FailureInfo *v19; // [esp+78h] [ebp-1014h]
  wil::details_abi::ThreadLocalData *v20; // [esp+7Ch] [ebp-1010h]
  unsigned __int16 v21[2050]; // [esp+80h] [ebp-100Ch] BYREF

  v6 = a2;
  cost = 0;
  LODWORD(v13) = 80;
  v18 = (int)a6;
  v20 = this;
  v19 = a2;
  memset(v15, 0, v13);
  if ( wil::details_abi::ThreadLocalData::GetLastError(v20, (struct wil::FailureInfo *)v15, a3, 0)
    && (v8 = wil::ResultFromCaughtException(v14), v15[1] == v8) )
  {
    result = 1;
    qmemcpy(a2, v15, 0x50u);
  }
  else
  {
    v10 = 0;
    v16.cost = 0;
    LOWORD(v17.flags) = 0;
    flags = 0;
    v16.flags = 0;
    if ( a4 )
    {
      v16 = *a4;
      v17 = a4[1];
      LOWORD(v10) = v17.flags;
      flags = v16.flags;
      cost = (void *)v16.cost;
      v6 = v19;
    }
    v21[0] = 0;
    v12 = wil::details::ReportFailure_CaughtExceptionCommon(cost, flags, v10, v10, v18, 2, v21, v10, 2);
    return wil::details_abi::ThreadLocalData::GetLastError(v20, v6, a3, v12);
  }
  return result;
}
