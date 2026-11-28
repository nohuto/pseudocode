/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180201110
 * Callers:
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180206888 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x18020C440 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18003139C (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1801FE318 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x1801FFDD0 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x180201020 (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1802028D8 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  int v6; // esi
  unsigned int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !IsAgile((struct IUnknown *)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 4, (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v6 = GlobalInterfaceTable::s_Retrieve();
      if ( v6 >= 0 )
        v6 = ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, GUID *, __int64 *))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl[1].QueryInterface)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v9);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v7 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 6) = v9;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( v7 )
          GlobalInterfaceTable::Revoke(v7);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v9 = 0LL;
    v4 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v9, v4);
    v5 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( v5 )
      GlobalInterfaceTable::Revoke(v5);
    else
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    v6 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  return (unsigned int)v6;
}
