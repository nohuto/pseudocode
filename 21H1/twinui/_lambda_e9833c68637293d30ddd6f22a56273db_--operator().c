/*
 * XREFs of _lambda_e9833c68637293d30ddd6f22a56273db_::operator() @ 0x103F76AD
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9833c68637293d30ddd6f22a56273db___::Run @ 0x103F7990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e9833c68637293d30ddd6f22a56273db___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 *     ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x102FE6E0 (-InternalClose@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Mi.c)
 *     ??1HostAppBackground@@QAE@XZ @ 0x103F7634 (--1HostAppBackground@@QAE@XZ.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QAEJXZ @ 0x103F7818 (-CreateBackgroundWindow@HostAppBackground@@QAEJXZ.c)
 */

void __thiscall lambda_e9833c68637293d30ddd6f22a56273db_::operator()(void *this)
{
  void *BackgroundWindow; // eax
  HANDLE v3; // eax
  HANDLE v4; // ecx
  void *v5; // ebx
  void *LastError; // eax
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  void **v10; // [esp+10h] [ebp-1Ch] BYREF
  HANDLE pHandles; // [esp+14h] [ebp-18h] BYREF
  DWORD dwindex; // [esp+18h] [ebp-14h] BYREF
  void *v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  v13[0] = 0;
  v14 = 0;
  BackgroundWindow = (void *)HostAppBackground::CreateBackgroundWindow((HostAppBackground *)v13);
  if ( (int)BackgroundWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      BackgroundWindow,
      v7,
      v8,
      v9);
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_DWORD *)this + 12), &dwindex);
  pHandles = 0;
  v10 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  LOBYTE(v14) = 1;
  v3 = OpenEventW(0x1F0003u, 0, L"DestroyCloudExperienceHostAppBackgroundEvent");
  v4 = 0;
  v5 = v3;
  if ( !v3 )
    goto LABEL_7;
  while ( 1 )
  {
    v4 = v5;
    pHandles = v5;
LABEL_7:
    if ( v4 )
    {
      *(_BYTE *)(*(_DWORD *)this + 18) = 1;
      CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
      if ( pHandles )
      {
        if ( !((unsigned __int8 (__thiscall *)(void ***))*v10)(&v10) )
          goto LABEL_10;
        pHandles = 0;
      }
      *(_BYTE *)(*(_DWORD *)this + 18) = 0;
      v4 = pHandles;
    }
    v13[0] = *(_BYTE *)(*(_DWORD *)this + 17) != 0 ? v13[0] : 0;
    LOBYTE(v14) = 0;
    v10 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    if ( !v4 )
      goto LABEL_17;
    if ( Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::InternalClose((void **)&v10) )
      break;
LABEL_10:
    LastError = (void *)GetLastError();
    if ( (int)LastError > 0 )
      LastError = (void *)((unsigned __int16)LastError | 0x80070000);
    Microsoft::WRL::Details::RaiseException(LastError);
  }
  pHandles = 0;
LABEL_17:
  HostAppBackground::~HostAppBackground(v13);
}
