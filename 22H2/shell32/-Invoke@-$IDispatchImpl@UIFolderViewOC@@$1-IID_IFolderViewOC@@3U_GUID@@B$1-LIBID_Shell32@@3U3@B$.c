/*
 * XREFs of ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804F1C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804F0D2C (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::Invoke(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        LCID a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  __int64 v11; // rcx

  result = 0LL;
  v11 = qword_1806FE300;
  if ( !qword_1806FE300 || !qword_1806FE310 )
  {
    result = ATL::CComTypeInfoHolder::GetTI(
               (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
               a4);
    v11 = qword_1806FE300;
  }
  if ( v11 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)v11 + 88LL))(
             v11,
             a1,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
