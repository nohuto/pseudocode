/*
 * XREFs of MprBindServer @ 0x1400957C0
 * Callers:
 *     MprChangePasswordNotify @ 0x140095920 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x140095BC8 (MprLogonNotify.c)
 * Callees:
 *     StringCchPrintfW @ 0x14001EEC0 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 */

__int64 __fastcall MprBindServer(RPC_BINDING_HANDLE *Binding)
{
  unsigned __int32 v2; // ebx
  RPC_STATUS v3; // eax
  int v5; // [rsp+20h] [rbp-88h]
  UUID Uuid; // [rsp+28h] [rbp-80h] BYREF
  wchar_t pszDest[40]; // [rsp+40h] [rbp-68h] BYREF

  v5 = 30;
  Uuid = 0LL;
  StringCchPrintfW(pszDest, 0x25uLL, L"1f2a047b-96d8-488e-bc9b-1d5e%08X", NtCurrentPeb()->SessionId);
  v2 = UuidFromStringW(pszDest, &Uuid);
  if ( !v2 )
  {
    Template.Flags = 1;
    Template.ObjectUuid = Uuid;
    v2 = RpcBindingCreateW(&Template, &Security, &Options, Binding);
    if ( !v2 )
    {
      while ( --v5 )
      {
        v3 = RpcBindingBind(0LL, *Binding, &unk_1400A50E0);
        v2 = v3;
        if ( v3 != 1722 && v3 != 1753 )
        {
          if ( v3 )
          {
            RpcBindingFree((RPC_BINDING_HANDLE *)*Binding);
            *Binding = 0LL;
          }
          return v2;
        }
        Sleep(0x3E8u);
      }
    }
  }
  return v2;
}
