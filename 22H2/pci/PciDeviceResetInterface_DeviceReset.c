/*
 * XREFs of PciDeviceResetInterface_DeviceReset @ 0x1C0021B40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     PciSendPnpIrp @ 0x1C0048020 (PciSendPnpIrp.c)
 *     PciAttemptDeviceReset @ 0x1C00609C8 (PciAttemptDeviceReset.c)
 */

__int64 __fastcall PciDeviceResetInterface_DeviceReset(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int128 v11; // [rsp+38h] [rbp-29h] BYREF
  __int128 v12; // [rsp+48h] [rbp-19h]
  __int128 v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  _QWORD v15[9]; // [rsp+70h] [rbp+Fh] BYREF

  memset(v15, 0, sizeof(v15));
  if ( a2 )
  {
    if ( a2 != 1 || *(_BYTE *)(a1 + 48) )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 144);
      v15[4] = 0LL;
      v14 = 0LL;
      LOWORD(v15[0]) = 2075;
      v15[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
      v11 = 0LL;
      v15[3] = &v11;
      v12 = 0LL;
      LODWORD(v15[2]) = 65592;
      v13 = 0LL;
      v8 = PciSendPnpIrp(*(_QWORD *)(v9 + 264), v15);
      if ( v8 >= 0 )
      {
        if ( (_QWORD)v13 )
        {
          v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v13)(*((_QWORD *)&v11 + 1), 1LL, a3, 0LL);
          if ( *((_QWORD *)&v12 + 1) )
            (*((void (__fastcall **)(_QWORD))&v12 + 1))(*((_QWORD *)&v11 + 1));
        }
      }
    }
  }
  else
  {
    v8 = PciAttemptDeviceReset(a1);
    if ( a4 && *(_DWORD *)a4 >= 0x18u )
      (*(void (__fastcall **)(_QWORD, _QWORD))(a4 + 8))((unsigned int)v8, *(_QWORD *)(a4 + 16));
  }
  return (unsigned int)v8;
}
