/*
 * XREFs of ?UnsubscribeFromServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z @ 0x101F07D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __stdcall ComponentUIPlugin::UnsubscribeFromServices(ComponentUIPlugin *this, struct IServiceProvider *a2)
{
  int v2; // esi
  int v4; // [esp+10h] [ebp-18h]
  int v5; // [esp+14h] [ebp-14h]
  int v6[3]; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v6[0] = 0;
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(v6, (int *)this + 25);
  v4 = *((_DWORD *)this + 27);
  v5 = *((_DWORD *)this + 28);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 25);
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  if ( this != (ComponentUIPlugin *)-72 )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v2 = v6[0];
  if ( v6[0] )
    (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v6[0] + 28))(
      *(_DWORD *)(*(_DWORD *)v6[0] + 28),
      v6[0],
      v4,
      v5);
  v7 = -1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return 0;
}
