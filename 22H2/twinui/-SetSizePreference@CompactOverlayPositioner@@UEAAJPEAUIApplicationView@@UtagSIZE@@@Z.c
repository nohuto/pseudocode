/*
 * XREFs of ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180197290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180051DF8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B93E8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x180192C30 (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::SetSizePreference(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE a3)
{
  char v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  const char *v12; // r9
  __int64 v14[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  v7 = (__int64 *)**((_QWORD **)this + 10);
  do
  {
    if ( v7 == *((__int64 **)this + 10) )
      break;
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)v7[2], a2) )
    {
      v6 = 1;
      v7[3] = (__int64)a3;
    }
    v7 = (__int64 *)*v7;
  }
  while ( !v6 );
  if ( !v6 )
  {
    try
    {
      v14[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v14);
      v14[1] = (__int64)a3;
      v8 = *((_QWORD *)this + 10);
      v10 = std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(v9, (_QWORD *)v8, *(_QWORD **)(v8 + 8), v14);
      v11 = *((_QWORD *)this + 11);
      if ( v11 == 0x7FFFFFFFFFFFFFELL )
        std::_Xlength_error("list<T> too long");
      *((_QWORD *)this + 11) = v11 + 1;
      *(_QWORD *)(v8 + 8) = v10;
      *(_QWORD *)v10[1] = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x144,
                             (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                             v12);
    }
  }
  return 0LL;
}
