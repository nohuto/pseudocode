/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18005593C
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z @ 0x180055AB0 (-GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J.c)
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180017E94 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180018DB8 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x180055838 (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _alloca_probe @ 0x18022A730 (_alloca_probe.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        const struct DiagnosticsInfo *a4)
{
  char v8; // di
  wil *v9; // rcx
  int v10; // eax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  char result; // al
  unsigned __int16 v19; // ax
  int v20; // eax
  __int128 v21; // [rsp+50h] [rbp-B0h]
  _OWORD v22[9]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v23; // [rsp+100h] [rbp+0h]

  memset_0(v22, 0, sizeof(v22));
  v8 = 0;
  if ( *((_QWORD *)this + 3)
    && wil::details_abi::ThreadLocalData::GetLastError(this, (struct wil::FailureInfo *)v22, a3, 0)
    && (v10 = wil::ResultFromCaughtException(v9), DWORD1(v22[0]) == v10) )
  {
    v11 = v22[1];
    *(_OWORD *)a2 = v22[0];
    v12 = v22[2];
    *((_OWORD *)a2 + 1) = v11;
    v13 = v22[3];
    *((_OWORD *)a2 + 2) = v12;
    v14 = v22[4];
    *((_OWORD *)a2 + 3) = v13;
    v15 = v22[5];
    *((_OWORD *)a2 + 4) = v14;
    v16 = v22[6];
    *((_OWORD *)a2 + 5) = v15;
    v17 = v22[8];
    *((_OWORD *)a2 + 6) = v16;
    result = 1;
    *((_OWORD *)a2 + 7) = v22[7];
    *((_OWORD *)a2 + 8) = v17;
  }
  else
  {
    v19 = 0;
    v21 = 0LL;
    if ( a4 )
    {
      v19 = (unsigned __int16)a4[3];
      v21 = *(_OWORD *)&a4->cost;
    }
    v23 = 0;
    v20 = wil::details::ReportFailure_CaughtExceptionCommon(v21, v19, *((__int64 *)&v21 + 1));
    if ( *((_QWORD *)this + 3) )
      return wil::details_abi::ThreadLocalData::GetLastError(this, a2, a3, v20);
    return v8;
  }
  return result;
}
