/*
 * XREFs of _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x1801931EC
 * Callers:
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180192954 (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B93E8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x180192C30 (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_c22b70040a9b293f14cf8b47587696cf_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v8[4]; // [rsp+28h] [rbp-20h] BYREF

  v8[0] = *(_QWORD *)a1[1];
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v8);
  v8[1] = *(_QWORD *)a1[2];
  v2 = *a1;
  v3 = *(_QWORD *)(v2 + 152);
  v5 = std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(v4, (_QWORD *)v3, *(_QWORD **)(v3 + 8), v8);
  v6 = *(_QWORD *)(v2 + 160);
  if ( v6 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(v2 + 160) = v6 + 1;
  *(_QWORD *)(v3 + 8) = v5;
  *(_QWORD *)v5[1] = v5;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
}
