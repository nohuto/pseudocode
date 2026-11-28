/*
 * XREFs of ?GetLastError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IJ@Z @ 0x101B18A4
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x101B1755 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsI.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75 (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?Get@ThreadLocalFailureInfo@details_abi@wil@@QAEXAAUFailureInfo@3@@Z @ 0x101B160C (-Get@ThreadLocalFailureInfo@details_abi@wil@@QAEXAAUFailureInfo@3@@Z.c)
 */

char __thiscall wil::details_abi::ThreadLocalData::GetLastError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        int a4)
{
  wil::details_abi::ThreadLocalFailureInfo *v5; // edx
  wil::details_abi::ThreadLocalFailureInfo *v6; // ecx
  wil::details_abi::ThreadLocalFailureInfo *v8; // esi
  unsigned int v9; // eax

  v5 = (wil::details_abi::ThreadLocalFailureInfo *)*((_DWORD *)this + 4);
  if ( !v5 )
    return 0;
  v6 = (wil::details_abi::ThreadLocalFailureInfo *)((char *)v5 + 44 * *((unsigned __int16 *)this + 11));
  if ( a3 >= *((_DWORD *)v6 + 1) )
    return 0;
  if ( a4 )
  {
    v6 = 0;
    v8 = (wil::details_abi::ThreadLocalFailureInfo *)((char *)v5 + 44 * *((unsigned __int16 *)this + 10));
    if ( v5 == v8 )
      return 0;
    do
    {
      if ( *((_DWORD *)v5 + 2) == a4 )
      {
        v9 = *((_DWORD *)v5 + 1);
        if ( v9 > a3 && (!v6 || v9 < *((_DWORD *)v6 + 1)) )
          v6 = v5;
      }
      v5 = (wil::details_abi::ThreadLocalFailureInfo *)((char *)v5 + 44);
    }
    while ( v5 != v8 );
    if ( !v6 )
      return 0;
  }
  wil::details_abi::ThreadLocalFailureInfo::Get(v6, a2);
  return 1;
}
