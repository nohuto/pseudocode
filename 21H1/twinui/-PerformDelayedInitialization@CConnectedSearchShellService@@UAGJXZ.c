/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UAGJXZ @ 0x1011A4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Advise@CConnectedSearchShellService@@QAGJXZ @ 0x1011A589 (-Advise@CConnectedSearchShellService@@QAGJXZ.c)
 *     ?GetIdentityProviderForConnectedUser@@YGJABU_GUID@@0PAPAX@Z @ 0x1011A5B8 (-GetIdentityProviderForConnectedUser@@YGJABU_GUID@@0PAPAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YGJPAU_GUID@@@Z @ 0x1011A6DB (-SHGetDefaultConnectedIdentityProvider@@YGJPAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CConnectedSearchShellService::PerformDelayedInitialization(
        void *ecx0,
        CConnectedSearchShellService *this)
{
  int v2; // ecx
  int result; // eax
  int v4; // eax
  _DWORD *v5; // ebx
  int v6; // ecx
  struct _GUID *v7; // [esp+0h] [ebp-30h]
  const struct _GUID *v8; // [esp+0h] [ebp-30h]
  CConnectedSearchShellService *v9; // [esp+0h] [ebp-30h]
  void **v10; // [esp+4h] [ebp-2Ch]
  _DWORD StackCookie[6]; // [esp+Ch] [ebp-24h] BYREF
  uintptr_t v12; // [esp+24h] [ebp-Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ServiceInitStop,
      ecx0,
      1,
      &StackCookie[1]);
  if ( SHGetDefaultConnectedIdentityProvider(v7) < 0 )
    goto LABEL_8;
  v2 = *((_DWORD *)this + 34);
  if ( v2 )
  {
    *((_DWORD *)this + 34) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  if ( GetIdentityProviderForConnectedUser((const struct _GUID *)((char *)this + 136), v8, v10) < 0
    || (result = CConnectedSearchShellService::Advise(v9), result >= 0) )
  {
LABEL_8:
    LODWORD(v12) = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&StackCookie[1],
      L"Windows.Networking.Connectivity.NetworkInformation",
      0x33u,
      0x32u);
    v4 = v12;
    v5 = (_DWORD *)((char *)this + 140);
    v6 = *((_DWORD *)this + 35);
    StackCookie[0] = v12;
    if ( v6 )
    {
      *v5 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      v4 = StackCookie[0];
    }
    result = RoGetActivationFactory(v4, &_GUID_5074f851_950d_4165_9c15_365619481eea, (char *)this + 140);
    if ( result >= 0 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(*(_DWORD *)*v5 + 48))(
               *(_DWORD *)(*(_DWORD *)*v5 + 48),
               *v5,
               this != (CConnectedSearchShellService *)20 ? (char *)this + 72 : 0,
               (char *)this + 148);
  }
  return result;
}
