/*
 * XREFs of ?ShowSplashScreen@CHostedApplicationActivationManager@@UAGJXZ @ 0x101B6020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A32D6 (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV-$Co.c)
 */

int __stdcall CHostedApplicationActivationManager::ShowSplashScreen(CHostedApplicationActivationManager *this)
{
  int v1; // edi
  DirectUI::Element *v3; // [esp+10h] [ebp-14h] BYREF
  int v4[3]; // [esp+14h] [ebp-10h] BYREF
  int v5; // [esp+20h] [ebp-4h]

  v1 = 0;
  if ( !*((_BYTE *)this + 35) )
  {
    v4[0] = 0;
    v5 = 0;
    v1 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>((_DWORD *)this + 27, v4);
    if ( v1 >= 0 )
    {
      v1 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 23) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 23) + 20),
             *((_DWORD *)this + 23),
             v4[0]);
      if ( v1 < 0
        && (*(int (__thiscall **)(_DWORD, int, DirectUI::Element **))(*(_DWORD *)v4[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v4[0] + 12),
             v4[0],
             &v3) >= 0 )
      {
        DirectUI::Element::Destroy(v3, 0);
      }
    }
    v5 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  }
  SetEvent(*((HANDLE *)this + 24));
  return v1;
}
