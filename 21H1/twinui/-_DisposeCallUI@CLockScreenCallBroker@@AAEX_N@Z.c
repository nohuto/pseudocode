/*
 * XREFs of ?_DisposeCallUI@CLockScreenCallBroker@@AAEX_N@Z @ 0x102C7C69
 * Callers:
 *     ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF (-_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall CLockScreenCallBroker::_DisposeCallUI(CLockScreenCallBroker *this, bool a2)
{
  CLockScreenCallBroker *v2; // eax
  int *v3; // ebx
  int v4; // edx
  int *v5; // esi
  DWORD v6; // eax
  int v7; // edi
  _TP_TIMER *ThreadpoolTimer; // eax
  signed int LastError; // eax
  bool v10; // sf
  _FILETIME SystemTimeAsFileTime; // [esp+14h] [ebp-18h] BYREF
  int v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v2 = this;
  v3 = (int *)((char *)this + 196);
  v4 = *((_DWORD *)this + 49);
  if ( v4 )
  {
    if ( a2 && !*((_BYTE *)this + 136) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      (*(void (__thiscall **)(_DWORD, int, DWORD, DWORD))(*(_DWORD *)*v3 + 24))(
        *(_DWORD *)(*(_DWORD *)*v3 + 24),
        *v3,
        SystemTimeAsFileTime.dwLowDateTime,
        SystemTimeAsFileTime.dwHighDateTime);
      v4 = *v3;
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 28))(*(_DWORD *)(*(_DWORD *)v4 + 28), v4);
    v5 = (int *)operator new(4u);
    if ( v5 )
    {
      *v5 = 0;
      *v5 = 0;
      v14 = -1;
    }
    else
    {
      v5 = 0;
    }
    if ( !v5 )
      goto LABEL_17;
    v6 = *v3;
    v13[0] = 2;
    SystemTimeAsFileTime.dwHighDateTime = v6;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v5,
           (int)&_GUID_8bd75dbc_6b52_49d0_8544_1f2f8c1d2926,
           &SystemTimeAsFileTime.dwHighDateTime,
           v13);
    if ( v7 >= 0 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(CLockScreenCallBroker::s_DeferredCallUIDisconnectTimerCallback, v5, 0);
      if ( ThreadpoolTimer )
      {
        SystemTimeAsFileTime.dwHighDateTime = -1;
        SystemTimeAsFileTime.dwLowDateTime = -300000000;
        SetThreadpoolTimer(ThreadpoolTimer, &SystemTimeAsFileTime, 0, 0);
        goto LABEL_15;
      }
      LastError = GetLastError();
      v7 = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( v10 )
      {
LABEL_15:
        if ( v7 >= 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
          v2 = this;
          goto LABEL_19;
        }
      }
    }
    v14 = 1;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5);
    v14 = -1;
    operator delete(v5);
LABEL_17:
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v3 + 32))(*(_DWORD *)(*(_DWORD *)*v3 + 32), *v3);
    goto LABEL_18;
  }
LABEL_19:
  *((_BYTE *)v2 + 136) = 0;
}
