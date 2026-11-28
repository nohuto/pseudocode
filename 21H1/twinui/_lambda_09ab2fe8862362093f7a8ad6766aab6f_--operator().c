/*
 * XREFs of _lambda_09ab2fe8862362093f7a8ad6766aab6f_::operator() @ 0x102D966A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_09ab2fe8862362093f7a8ad6766aab6f___::Run @ 0x102D9E00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_09ab2fe8862362093f7a8ad6766aab6f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_09ab2fe8862362093f7a8ad6766aab6f_::operator()(_RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // esi
  Microsoft::WRL::AgileRef *p_SpinCount; // ecx
  int v4; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+8h] [ebp-2Ch]
  DWORD Parameter[4]; // [esp+10h] [ebp-24h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [esp+20h] [ebp-14h]
  void *v12[3]; // [esp+24h] [ebp-10h] BYREF
  int v13; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v12[0] = 0;
  v13 = 0;
  v2 = *this + 3;
  EnterCriticalSection(v2);
  v11 = v2;
  LOBYTE(v13) = 1;
  if ( LODWORD((*this)[2].SpinCount) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v12);
    p_SpinCount = (Microsoft::WRL::AgileRef *)&(*this)[2].SpinCount;
    if ( *(_DWORD *)p_SpinCount )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(p_SpinCount, &_GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b, v12);
    }
    else
    {
      v12[0] = 0;
      v4 = -2147024809;
    }
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (void *)v4,
        v7,
        v8,
        v9);
  }
  LOBYTE(v13) = 0;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    v11 = 0;
  }
  if ( v12[0] )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0);
    LOBYTE(v13) = 2;
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v12[0] + 12),
                   v12[0]);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        v5,
        v7,
        v8,
        v9);
    LOBYTE(v13) = 0;
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v12);
  return 0;
}
