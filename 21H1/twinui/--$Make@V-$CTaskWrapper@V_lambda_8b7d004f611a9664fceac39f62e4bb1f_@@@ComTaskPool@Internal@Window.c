/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Z @ 0x1014B0DD
 * Callers:
 *     ??$QueueTask@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@Z @ 0x1014B12A (--$QueueTask@V_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@$$QAV0@@Z @ 0x1014B17F (--0_lambda_8b7d004f611a9664fceac39f62e4bb1f_@@QAE@$$QAV0@@Z.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8b7d004f611a9664fceac39f62e4bb1f_>,_lambda_8b7d004f611a9664fceac39f62e4bb1f_>(
        _DWORD **a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0xDCu);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    _lambda_8b7d004f611a9664fceac39f62e4bb1f_::_lambda_8b7d004f611a9664fceac39f62e4bb1f_(a2);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8b7d004f611a9664fceac39f62e4bb1f_>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
