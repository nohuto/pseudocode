/*
 * XREFs of ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180055530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800555B8 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterForLayoutChanges(
        CLayoutManager *this,
        unsigned int a2,
        struct IImmersiveLayoutChanges *a3,
        unsigned int *a4)
{
  int BandWorkArea; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  BandWorkArea = CLayoutManager::_GetBandWorkArea((char *)this - 80, a2, &v10);
  if ( BandWorkArea >= 0 )
    BandWorkArea = (*(__int64 (__fastcall **)(__int64, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)v10 + 120LL))(
                     v10,
                     a3,
                     a4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return (unsigned int)BandWorkArea;
}
