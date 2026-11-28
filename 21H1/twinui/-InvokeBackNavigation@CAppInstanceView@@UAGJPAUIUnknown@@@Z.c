/*
 * XREFs of ?InvokeBackNavigation@CAppInstanceView@@UAGJPAUIUnknown@@@Z @ 0x1030D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030630D (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QB.c)
 */

int __stdcall CAppInstanceView::InvokeBackNavigation(CAppInstanceView *this, struct IUnknown *a2)
{
  int v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  if ( *((_DWORD *)this + 26) )
  {
    v8[0] = 0;
    v9 = 0;
    v2 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>((_DWORD *)this + 26, v8);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, int, struct IUnknown *))(*(_DWORD *)v8[0] + 28))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 28),
             v8[0],
             a2);
      if ( v2 >= 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v3 = 1820;
    }
    else
    {
      v3 = 1819;
    }
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (void *)v2,
      v5,
      v6,
      v7);
LABEL_9:
    v9 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
    return v2;
  }
  v2 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    1816,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (void *)0x80070490,
    v5,
    v6,
    v7);
  return v2;
}
