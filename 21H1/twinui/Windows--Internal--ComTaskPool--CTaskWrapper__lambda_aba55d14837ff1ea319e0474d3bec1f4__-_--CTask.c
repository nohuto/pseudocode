/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__&_::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__&___lambda_aba55d14837ff1ea319e0474d3bec1f4__&_ @ 0x1014254A
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4__&___lambda_aba55d14837ff1ea319e0474d3bec1f4__&_ @ 0x1014271B (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aba55d14837ff.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100BFFF5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4____::CTaskWrapper__lambda_aba55d14837ff1ea319e0474d3bec1f4______lambda_aba55d14837ff1ea319e0474d3bec1f4____(
        int this,
        _DWORD *a2)
{
  int result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_DWORD *)this);
  *(_DWORD *)(this + 12) = *a2;
  *(_DWORD *)(this + 16) = a2[1];
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)(this + 16));
  result = this;
  *(_DWORD *)this = &off_1000E540;
  return result;
}
