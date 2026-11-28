/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180209EBC
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x18020A014 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18020B81C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(CProtocolActivatedEventArgs *this, IUnknown *a2)
{
  IAgileReference **v2; // rbx
  HRESULT AgileReference; // edi
  HSTRING v6; // rcx
  IAgileReference *v7; // rdx
  IAgileReference *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v2 = (IAgileReference **)((char *)this + 304);
  if ( *((_QWORD *)this + 38) )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  AgileReference = WindowsCreateString(&pszDefault, 0, &string);
  if ( AgileReference < 0 )
  {
    v9 = 40LL;
    goto LABEL_18;
  }
  v6 = (HSTRING)*((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = string;
  WindowsDeleteString(v6);
  v7 = *v2;
  v8 = 0LL;
  *v2 = 0LL;
  if ( v7 )
  {
    ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    v8 = *v2;
  }
  AgileReference = 0;
  if ( a2 )
  {
    if ( v8 )
    {
      *v2 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
    }
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_9e365e57_48b2_4160_956f_c7385120bbfc, a2, v2);
  }
  else
  {
    *v2 = 0LL;
    if ( !v8 )
      goto LABEL_14;
    ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
  }
  if ( AgileReference < 0 )
  {
    v9 = 41LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)AgileReference);
    return (unsigned int)AgileReference;
  }
LABEL_14:
  v10 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  GetProcessReference((char *)this + 320);
  return 0LL;
}
