/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_8fc5cd6b3b4397aba6f26ed598a776c3___::CMultitaskingViewTaskCallback__lambda_8fc5cd6b3b4397aba6f26ed598a776c3___ @ 0x180285370
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_8fc5cd6b3b4397aba6f26ed598a776c3___ @ 0x180285134 (MakeMultitaskingViewTaskCallback__lambda_8fc5cd6b3b4397aba6f26ed598a776c3___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1802853E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CMultitaskingViewTaskCallback__lambda_8fc5cd6b3b4397aba6f26ed598a776c3___::CMultitaskingViewTaskCallback__lambda_8fc5cd6b3b4397aba6f26ed598a776c3___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(a1);
  *a1 = &off_180478790;
  a1[4] = off_1804787E0;
  a1[6] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 6);
  a1[7] = a2[1];
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(a1 + 7);
  return a1;
}
