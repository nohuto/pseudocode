/*
 * XREFs of ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180199298
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800510A0 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x180090964 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B96C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@PEAU21@0$$QEAUViewSizeConstraintsPair@@@Z @ 0x180194B7C (--$_Buynode@UViewSizeConstraintsPair@@@-$_List_buy@UViewSizeConstraintsPair@@V-$allocator@UViewS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::SetViewSizeConstraints(__int64 a1, struct IUnknown *a2, int a3)
{
  char v6; // si
  __int64 *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  const char *v12; // r9
  struct IUnknown *v14; // [rsp+28h] [rbp-30h] BYREF
  int v15; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  v7 = **(__int64 ***)(a1 + 184);
  do
  {
    if ( v7 == *(__int64 **)(a1 + 184) )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v7[2], a2) )
    {
      v6 = 1;
      *((_DWORD *)v7 + 6) = a3;
    }
    v7 = (__int64 *)*v7;
  }
  while ( !v6 );
  if ( !v6 )
  {
    try
    {
      v14 = a2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v14);
      v15 = a3;
      v8 = *(_QWORD *)(a1 + 184);
      v10 = std::_List_buy<ViewSizeConstraintsPair>::_Buynode<ViewSizeConstraintsPair>(
              v9,
              (_QWORD *)v8,
              *(_QWORD **)(v8 + 8),
              (__int64)&v14);
      v11 = *(_QWORD *)(a1 + 192);
      if ( v11 == 0x7FFFFFFFFFFFFFELL )
        std::_Xlength_error("list<T> too long");
      *(_QWORD *)(a1 + 192) = v11 + 1;
      *(_QWORD *)(v8 + 8) = v10;
      *(_QWORD *)v10[1] = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x15C,
                             (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                             v12);
    }
  }
  return 0LL;
}
