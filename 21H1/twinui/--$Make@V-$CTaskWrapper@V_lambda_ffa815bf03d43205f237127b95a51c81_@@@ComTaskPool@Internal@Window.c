/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_ffa815bf03d43205f237127b95a51c81_@@@Z @ 0x101BEB0A
 * Callers:
 *     ??$QueueTask@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_ffa815bf03d43205f237127b95a51c81_@@@Z @ 0x101BF3FE (--$QueueTask@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD **__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ffa815bf03d43205f237127b95a51c81_>,_lambda_ffa815bf03d43205f237127b95a51c81_>(
        _DWORD **a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[3] = 0;
    if ( v5 + 3 != a2 )
    {
      v5[3] = *a2;
      *a2 = 0;
    }
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ffa815bf03d43205f237127b95a51c81_>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
