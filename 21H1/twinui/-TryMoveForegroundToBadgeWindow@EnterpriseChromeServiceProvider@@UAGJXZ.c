/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UAGJXZ @ 0x102399E0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow(EnterpriseChromeServiceProvider *this)
{
  _RTL_CRITICAL_SECTION *v1; // edi
  int v2; // ebx
  void *v3; // eax
  void *v4; // esi
  int v6; // [esp+0h] [ebp-28h]
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v1 = this != (EnterpriseChromeServiceProvider *)44 ? (_RTL_CRITICAL_SECTION *)((unsigned int)this + 12) : 0;
  v2 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v1, v6);
  if ( *((_BYTE *)this + 62)
    && (v7 = *((_DWORD *)this + 12),
        v3 = (void *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12)),
        v4 = v3,
        (int)v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      135,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v3,
      v7,
      v8,
      v9);
    v1 = this != (EnterpriseChromeServiceProvider *)44 ? (_RTL_CRITICAL_SECTION *)((unsigned int)this + 12) : 0;
  }
  else
  {
    v4 = 0;
  }
  if ( v2 >= 0 )
    LeaveCriticalSection(v1);
  return v4;
}
