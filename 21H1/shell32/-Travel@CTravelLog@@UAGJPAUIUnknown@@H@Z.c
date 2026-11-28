/*
 * XREFs of ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z @ 0x69903A40 (-_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z @ 0x69986479 (-IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3B6E5 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAV1@PAUIUnknown@@@Z @ 0x69A3CA94 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@ABU_GUID@@@Z @ 0x69B8600D (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelation_ea_69B8600D.c)
 *     ?_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B86EBD (-_TravelToEntryInternal@CTravelLog@@IAEJPAUIUnknown@@PAVCTravelEntry@@@Z.c)
 */

int __stdcall CTravelLog::Travel(CTravelLog *this, struct IUnknown *a2, int a3)
{
  int result; // eax
  int v4; // ecx
  int v5; // edi
  struct IUnknown *v6; // ebx
  TelemetryCorrelationVectorServiceProvider *v7; // esi
  int v8; // ecx
  void *v9; // ecx
  unsigned __int64 v10; // [esp-4h] [ebp-3Ch]
  struct CTravelEntry *v11; // [esp+14h] [ebp-24h] BYREF
  LPCITEMIDLIST pidl2; // [esp+18h] [ebp-20h] BYREF
  LPCITEMIDLIST pidl1; // [esp+1Ch] [ebp-1Ch] BYREF
  struct IUnknown *punk; // [esp+20h] [ebp-18h] BYREF
  int StackCookie[4]; // [esp+24h] [ebp-14h] BYREF
  int v16; // [esp+34h] [ebp-4h]

  punk = a2;
  result = CTravelLog::_FindEntryByOffset(this, a2, a3, (struct IUnknown **)&v11);
  if ( result >= 0 )
  {
    if ( SHILClone(&pidl1, *((unsigned __int16 **)v11 + 8), a3) < 0 )
    {
      v6 = punk;
    }
    else
    {
      v5 = (a3 <= 0) + 16;
      if ( a3 == -1 && SHILClone(&pidl2, *(unsigned __int16 **)(*((_DWORD *)this + 6) + 32), -1) >= 0 )
      {
        if ( ILIsParent(pidl1, pidl2, 1) )
        {
          WinSqmIncrementDWORD(0, 8281, 1);
          v5 = 19;
        }
        CoTaskMemFree((LPVOID)pidl2);
      }
      v6 = punk;
      TelemetryCorrelationVectorServiceProvider::Make(StackCookie, punk, v4);
      v16 = 0;
      v7 = (TelemetryCorrelationVectorServiceProvider *)StackCookie[0];
      TelemetryCorrelationVectorServiceProvider::ChainSite((int *)&punk, (CWRLObjectWithGITSite *)StackCookie[0], v6);
      LODWORD(v10) = v8;
      LOBYTE(v16) = 1;
      if ( FileExplorerTelemetry::IsEnabled(v8, v10) )
      {
        FileExplorerTelemetry::Instance();
        FileExplorerTelemetry::ActionSourceWithIDList_(v9, v5, (int)punk, pidl1);
      }
      CoTaskMemFree((LPVOID)pidl1);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
      v16 = -1;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v7);
    }
    return CTravelLog::_TravelToEntryInternal(this, v6, v11);
  }
  return result;
}
