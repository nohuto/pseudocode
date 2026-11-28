/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802CA418
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C9450 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C99E0 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18006AFE0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18022FEE8 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     BindCtx_SetMode_2 @ 0x1802C8FFC (BindCtx_SetMode_2.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1802CA3C4 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        IBindCtx **this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int8 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // esi
  int StreamOnHGlobal; // ebx
  __int64 v9; // rax
  IBindCtx *v10; // rdi
  HRESULT (__stdcall *RegisterObjectBound)(IBindCtx *, IUnknown *); // rbx
  void *v12; // rcx
  unsigned __int64 v13; // rdi
  HGLOBAL v14; // rsi
  HGLOBAL hGlobal; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v18[104]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = a3;
  *a5 = 0LL;
  StreamOnHGlobal = -2147467259;
  v9 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v9 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  if ( !v9 )
  {
    hGlobal = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hGlobal);
    StreamOnHGlobal = BindCtx_SetMode_2(this[3], 2 * v6 + 32, (LPBC *)&hGlobal);
    if ( StreamOnHGlobal >= 0 )
    {
      v17 = 0LL;
      v10 = this[2];
      RegisterObjectBound = v10->lpVtbl->RegisterObjectBound;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
      StreamOnHGlobal = ((__int64 (__fastcall *)(IBindCtx *, HGLOBAL, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))RegisterObjectBound)(
                          v10,
                          hGlobal,
                          &BHID_Storage,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          &v17);
      if ( StreamOnHGlobal >= 0 )
        StreamOnHGlobal = (**v17)(v17, a4, a5);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
    }
    goto LABEL_8;
  }
  if ( !a3 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(a2) )
  {
    StreamOnHGlobal = StringCchPrintfW(v18, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
    if ( StreamOnHGlobal >= 0 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v18[v13] );
      hGlobal = 0LL;
      if ( v13 + 1 < v13 )
        return (unsigned int)-2147024362;
      StreamOnHGlobal = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v12, 0, v13 + 1, &hGlobal);
      v14 = hGlobal;
      if ( StreamOnHGlobal >= 0 )
      {
        StringCchCopyNExW((STRSAFE_LPWSTR)hGlobal, v13 + 1, (char *)v18, v13, 0LL, 0LL, 0x300u);
        hGlobal = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hGlobal);
        StreamOnHGlobal = CreateStreamOnHGlobal(v14, 1, (LPSTREAM *)&hGlobal);
        if ( StreamOnHGlobal < 0 )
          GlobalFree(v14);
        else
          StreamOnHGlobal = (**(__int64 (__fastcall ***)(HGLOBAL, const struct _GUID *, void **))hGlobal)(
                              hGlobal,
                              a4,
                              a5);
LABEL_8:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hGlobal);
      }
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
