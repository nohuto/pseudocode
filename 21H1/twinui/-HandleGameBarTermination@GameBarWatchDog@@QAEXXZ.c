/*
 * XREFs of ?HandleGameBarTermination@GameBarWatchDog@@QAEXXZ @ 0x101E08A8
 * Callers:
 *     ?GameBarTerminationCallback@@YGXPAXE@Z @ 0x101E0870 (-GameBarTerminationCallback@@YGXPAXE@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

void __thiscall GameBarWatchDog::HandleGameBarTermination(GameBarWatchDog *this)
{
  int v2; // esi
  _RTL_CRITICAL_SECTION *v3; // ebx
  void *v4; // ecx
  void *v5; // ecx
  int v6[3]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]

  v2 = 0;
  v6[0] = 0;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 4);
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 4));
  *((_DWORD *)this + 9) = 0;
  if ( *((_DWORD *)this + 8) )
  {
    UnregisterWait(*((HANDLE *)this + 8));
    *((_DWORD *)this + 8) = 0;
  }
  v4 = (void *)*((_DWORD *)this + 7);
  if ( v4 )
  {
    *((_DWORD *)this + 7) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
      CloseHandle(v5);
  }
  if ( *((_DWORD *)this + 10) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
      v6,
      *((_DWORD *)this + 10));
    v2 = v6[0];
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
  v7 = -1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
