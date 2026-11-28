/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x18020B5B4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cd237982e2b981a0563a07b02bddb74d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180171530 (-Run@-$CTaskWrapper@V_lambda_cd237982e2b981a0563a07b02bddb74d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18020B45C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(CProtocolActivatedEventArgs *this, __int64 *a2)
{
  __int64 v2; // rbx
  IUnknown *v4; // rcx
  int v5; // edi
  __int64 v6; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v8; // rcx
  int v9; // eax
  LPVOID ppv; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  v4 = 0LL;
  v5 = -2147467259;
  ppv = 0LL;
  if ( v2 )
  {
    *a2 = 0LL;
    if ( *(_DWORD *)(v2 + 24) == 2 )
    {
      if ( !*(_QWORD *)(v2 + 32) )
      {
        v5 = -2147024809;
        goto LABEL_10;
      }
      v6 = *(_QWORD *)(v2 + 32);
      if ( !v6 )
      {
        v5 = 0;
LABEL_10:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
        v4 = (IUnknown *)ppv;
        goto LABEL_11;
      }
      InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v6 + 24LL))(
                                    v6,
                                    &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                                    &ppv);
    }
    else
    {
      v8 = *(IStream **)(v2 + 16);
      *(_QWORD *)(v2 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, &GUID_9e365e57_48b2_4160_956f_c7385120bbfc, &ppv);
    }
    v5 = InterfaceAndReleaseStream;
    goto LABEL_10;
  }
LABEL_11:
  if ( v5 >= 0 )
  {
    v9 = CProtocolActivatedEventArgs::RuntimeClassInitialize(this, v4);
    v4 = (IUnknown *)ppv;
    v5 = v9;
  }
  if ( v4 )
  {
    ppv = 0LL;
    ((void (__fastcall *)(IUnknown *))v4->Release)(v4);
  }
  return (unsigned int)v5;
}
