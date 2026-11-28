/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2c033d25485d9ed96394aab7898f4ec___::CTaskWrapper__lambda_a2c033d25485d9ed96394aab7898f4ec_____lambda_a2c033d25485d9ed96394aab7898f4ec___ @ 0x1014C77B
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2c033d25485d9ed96394aab7898f4ec_____lambda_a2c033d25485d9ed96394aab7898f4ec___ @ 0x1014C811 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a2c033d25485d.c)
 * Callees:
 *     ??0?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AE079 (--0-$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2c033d25485d9ed96394aab7898f4ec___::CTaskWrapper__lambda_a2c033d25485d9ed96394aab7898f4ec_____lambda_a2c033d25485d9ed96394aab7898f4ec___(
        _DWORD *this,
        _DWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(this);
  this[3] = *a2;
  Microsoft::WRL::ComPtr<CSafeElementProxy>::ComPtr<CSafeElementProxy>(this + 4, a2 + 1);
  *this = &off_10011230;
  return this;
}
