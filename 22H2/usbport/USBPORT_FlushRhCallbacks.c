/*
 * XREFs of USBPORT_FlushRhCallbacks @ 0x1C0020690
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C820 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORTBUSIF_RootHubInitNotification @ 0x1C00205C0 (USBPORTBUSIF_RootHubInitNotification.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0038EB0 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     USBPORT_FindCompanionControllers @ 0x1C00092F0 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     ReadUsb2CfgFlag @ 0x1C0020800 (ReadUsb2CfgFlag.c)
 *     USBPORT_InvokeRhCallback @ 0x1C0020A74 (USBPORT_InvokeRhCallback.c)
 *     USBPORT_FindUSB2Controller @ 0x1C003E4E4 (USBPORT_FindUSB2Controller.c)
 */

void __fastcall USBPORT_FlushRhCallbacks(_QWORD *Object)
{
  int *v1; // r14
  _QWORD *USB2Controller; // rdi
  __int64 Usb2CfgFlag; // rbp
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int *CompanionControllers; // rax
  __int64 v12; // r8
  unsigned int *v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rcx
  ULONG_PTR *v17; // r14
  __int64 v18; // rdx

  v1 = (int *)Object[8];
  USB2Controller = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  Usb2CfgFlag = (unsigned int)ReadUsb2CfgFlag(Object);
  if ( (v1[330] & 0x10) != 0 )
  {
    USB2Controller = Object;
    v5 = 2 - ((_DWORD)Usb2CfgFlag != 0);
  }
  else if ( (v1[332] & 0x100) != 0 )
  {
    v5 = 4 - ((_DWORD)Usb2CfgFlag != 0);
    USB2Controller = (_QWORD *)USBPORT_FindUSB2Controller(Object);
  }
  else
  {
    v5 = 5;
  }
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1399353958;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = Usb2CfgFlag;
    *(_QWORD *)(v7 + 24) = Object;
  }
  v1[1362] = v5;
  switch ( v5 )
  {
    case 1u:
      goto LABEL_13;
    case 2u:
      v8 = USB2Controller;
LABEL_8:
      USBPORT_InvokeRhCallback(v8);
      break;
    case 3u:
LABEL_13:
      if ( USB2Controller )
      {
        CompanionControllers = USBPORT_FindCompanionControllers((__int64)USB2Controller, 1);
        v12 = Object[8];
        v13 = CompanionControllers;
        if ( *(_QWORD *)(v12 + 40) )
        {
          v14 = *(_QWORD *)(v12 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
          *(_DWORD *)v14 = 828928614;
          *(_QWORD *)(v14 + 8) = v5;
          *(_QWORD *)(v14 + 16) = USB2Controller;
          *(_QWORD *)(v14 + 24) = Object;
        }
        v15 = 0LL;
        if ( CompanionControllers )
        {
          while ( (unsigned int)v15 < *v13 )
          {
            v16 = Object[8];
            v17 = *(ULONG_PTR **)&v13[2 * v15 + 2];
            if ( *(_QWORD *)(v16 + 40) )
            {
              v18 = *(_QWORD *)(v16 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
              *(_QWORD *)(v18 + 16) = 0LL;
              *(_QWORD *)(v18 + 24) = 0LL;
              *(_DWORD *)v18 = 845705830;
              *(_QWORD *)(v18 + 8) = v17;
            }
            USBPORT_AssertSig(v17[8], *(_DWORD *)v17[8], 0x4F444648u);
            USBPORT_InvokeRhCallback(v17);
            ObfDereferenceObject(v17);
            v15 = (unsigned int)(v15 + 1);
          }
          ExFreePoolWithTag(v13, 0x70627375u);
        }
      }
      break;
    case 5u:
      v8 = Object;
      goto LABEL_8;
  }
  v9 = Object[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_DWORD *)v10 = 862483046;
    *(_QWORD *)(v10 + 16) = USB2Controller;
    *(_QWORD *)(v10 + 24) = Object;
  }
  if ( USB2Controller != Object )
  {
    if ( USB2Controller )
      ObfDereferenceObject(USB2Controller);
  }
}
