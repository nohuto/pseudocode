/*
 * XREFs of _PfRpcSendCommand@8 @ 0x100AF2F3
 * Callers:
 *     _lambda_331541d4ac6b8f87b3f522213f895086_::operator() @ 0x10146D1B (_lambda_331541d4ac6b8f87b3f522213f895086_--operator().c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AAEXPBG0_N@Z @ 0x10147220 (-NotifyDefaultApp@CApplicationPreLaunch@@AAEXPBG0_N@Z.c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x1014763C (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z.c)
 * Callees:
 *     _PfRpcClientBind@8 @ 0x100AF3CF (_PfRpcClientBind@8.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     _PfRpcClientExecuteCommand@12 @ 0x10162A0A (_PfRpcClientExecuteCommand@12.c)
 */

int __fastcall PfRpcSendCommand(int a1, int a2)
{
  DWORD v2; // edi
  int v3; // esi
  void *v4; // ebx
  RPC_BINDING_HANDLE Binding; // [esp+20h] [ebp-20h] BYREF
  void *v9; // [esp+24h] [ebp-1Ch]
  CPPEH_RECORD ms_exc; // [esp+28h] [ebp-18h]

  v2 = 0;
  v9 = 0;
  while ( 1 )
  {
    Binding = (RPC_BINDING_HANDLE)v2;
    v3 = PfRpcClientBind(v2);
    v4 = v9;
    if ( v9 )
    {
      ms_exc.registration.TryLevel = 0;
      v3 = PfRpcClientExecuteCommand((char)v9, a1, a2);
      ms_exc.registration.TryLevel = -2;
      Binding = v4;
      RpcBindingFree(&Binding);
      v9 = 0;
    }
    if ( v3 != 1753 || v2 )
      break;
    v2 = 1;
  }
  return v3;
}
