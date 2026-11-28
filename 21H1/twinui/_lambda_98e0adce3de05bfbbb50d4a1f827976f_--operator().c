/*
 * XREFs of _lambda_98e0adce3de05bfbbb50d4a1f827976f_::operator() @ 0x10243F38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98e0adce3de05bfbbb50d4a1f827976f___::Run @ 0x102452E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_98e0adce3de05bfbbb50d4a1f827976f___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall lambda_98e0adce3de05bfbbb50d4a1f827976f_::operator()(DWORD *this)
{
  IUnknown *v2; // ecx
  DWORD Parameter[4]; // [esp+10h] [ebp-20h] BYREF
  IUnknown *pUnk; // [esp+20h] [ebp-10h] BYREF
  int v5; // [esp+2Ch] [ebp-4h]

  CRPCTimeout::CRPCTimeout(Parameter, this[1]);
  v5 = 1;
  pUnk = 0;
  if ( (*(int (__thiscall **)(_DWORD, DWORD, GUID *, GUID *, IUnknown **))(*(_DWORD *)*this + 12))(
         *(_DWORD *)(*(_DWORD *)*this + 12),
         *this,
         &IID_IRealmActivationHistory,
         &_GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &pUnk) >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0);
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int))pUnk->__vftable[1].QueryInterface)(
      pUnk->__vftable[1].QueryInterface,
      pUnk,
      0xFFFF);
  }
  LOBYTE(v5) = 0;
  v2 = pUnk;
  if ( pUnk )
  {
    pUnk = 0;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v2->Release)(v2->Release, v2);
  }
  v5 = -1;
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
