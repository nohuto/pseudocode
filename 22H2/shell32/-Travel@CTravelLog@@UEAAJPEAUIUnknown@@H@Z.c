/*
 * XREFs of ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1803AD750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180038ED8 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180038EFC (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C05D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x1800C9984 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802051E4 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180206888 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z @ 0x1803AD1C0 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1803AD1C0.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x1803AE4B4 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTravelLog::Travel(CTravelLog *this, struct IUnknown *a2, int a3)
{
  __int64 result; // rax
  struct CTravelEntry *v7; // r15
  unsigned int v8; // edi
  CWRLObjectWithGITSite *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  volatile int *v13; // rdx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID Buf2; // [rsp+28h] [rbp-40h] BYREF
  CWRLObjectWithGITSite *v16; // [rsp+30h] [rbp-38h] BYREF

  result = CTravelLog::_FindEntryByOffset(this, a2, a3, (struct CTravelEntry **)&pv);
  if ( (int)result >= 0 )
  {
    v7 = (struct CTravelEntry *)pv;
    if ( (int)SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)pv + 7), (struct _ITEMIDLIST_RELATIVE **)&Buf2) >= 0 )
    {
      v8 = (a3 <= 0) + 16;
      if ( a3 == -1
        && (int)SHILClone(
                  *(const struct _ITEMIDLIST_RELATIVE **)(*((_QWORD *)this + 5) + 56LL),
                  (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0 )
      {
        if ( ILIsParent((unsigned __int16 *)Buf2, (unsigned __int16 *)pv, 1) )
        {
          WinSqmIncrementDWORD(0LL, 8281LL, 1LL);
          v8 = 19;
        }
        else
        {
          v8 = (a3 <= 0) + 16;
        }
        CoTaskMemFree(pv);
      }
      TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v16, a2);
      v9 = v16;
      TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&pv, v16, a2);
      if ( FileExplorerTelemetry::IsEnabled(v10) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v11,
          _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithIDList_(v12, v8, (__int64)pv, (const ITEMIDLIST *)Buf2);
      }
      CoTaskMemFree(Buf2);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
          (__int64)v9,
          v13);
    }
    return CTravelLog::_TravelToEntryInternal(this, a2, v7);
  }
  return result;
}
