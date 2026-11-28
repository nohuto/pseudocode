/*
 * XREFs of _lambda_2e81d130295aa48b8d2599a5896fde56_::operator() @ 0x1011BA34
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e81d130295aa48b8d2599a5896fde56___::Run @ 0x1011BA20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e81d130295aa48b8d2599a5896fde56___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     s_MakeAppropriateCallsToListener @ 0x1011BAA3 (s_MakeAppropriateCallsToListener.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_2e81d130295aa48b8d2599a5896fde56_::operator()(_DWORD *this)
{
  CGITCallbackArray *v2; // edi
  int (__stdcall *v3)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // ebx
  int v4; // eax
  unsigned int v6; // [esp-Ch] [ebp-2Ch]
  void *v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  v7[0] = 0;
  v8 = 0;
  v2 = (CGITCallbackArray *)this[1];
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v7);
  v3 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v2 + 16);
  v6 = this[2];
  if ( v3 == CGITCallbackArray::GetAt )
    v4 = CGITCallbackArray::GetAt(v2, v6, &_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, v7);
  else
    v4 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, void **))v3)(
           v3,
           v2,
           v6,
           &_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
           v7);
  if ( v4 >= 0 )
    s_MakeAppropriateCallsToListener(this[3], this[4], this[5]);
  v8 = -1;
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v7);
}
