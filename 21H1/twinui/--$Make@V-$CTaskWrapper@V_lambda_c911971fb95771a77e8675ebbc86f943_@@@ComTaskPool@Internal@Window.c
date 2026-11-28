/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_c911971fb95771a77e8675ebbc86f943_@@@Z @ 0x100B135C
 * Callers:
 *     ??$QueueTask@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_c911971fb95771a77e8675ebbc86f943_@@@Z @ 0x100B1302 (--$QueueTask@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c911971fb95771a77e8675ebbc86f943_>,_lambda_c911971fb95771a77e8675ebbc86f943_>(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  _DWORD *v6; // [esp+8h] [ebp-8h]

  *a1 = 0;
  v3 = operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  v4 = v3;
  v6 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4[3] = *a2;
    v4[4] = a2[1];
    v4[5] = a2[2];
    *v6 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c911971fb95771a77e8675ebbc86f943_>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v6;
  }
  return a1;
}
