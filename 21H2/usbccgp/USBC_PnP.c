/*
 * XREFs of USBC_PnP @ 0x1C0022500
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qcqLL @ 0x1C00045D0 (WPP_RECORDER_SF_qcqLL.c)
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022BE0 (DispatchFdoPnp.c)
 */

__int64 __fastcall USBC_PnP(__int64 a1, _IRP *a2, __int64 a3)
{
  void *v3; // rbx
  int MinorFunction; // edx
  unsigned __int16 v6; // r9
  unsigned __int8 v7; // dl
  unsigned __int16 v9; // r9
  unsigned __int8 v10; // dl
  int v11; // [rsp+20h] [rbp-38h]

  v3 = (void *)(a1 + 8);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_BYTE *)(a1 + 4) )
  {
    switch ( MinorFunction )
    {
      case 7:
      case 8:
      case 9:
      case 11:
      case 13:
      case 20:
      case 22:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v6 = 15;
          v7 = 5;
          goto LABEL_8;
        }
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v6 = 16;
          v7 = 4;
LABEL_8:
          WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 1384), v7, a3, v6, v11);
        }
        break;
    }
    return DispatchFdoPnp((_DWORD)v3, a2);
  }
  else
  {
    switch ( MinorFunction )
    {
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
      case 13:
      case 21:
      case 22:
      case 24:
      case 25:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v9 = 17;
          v10 = 5;
          goto LABEL_16;
        }
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v9 = 18;
          v10 = 4;
LABEL_16:
          WPP_RECORDER_SF_qcqLL(*(_QWORD *)(a1 + 400), v10, a3, v9, v11);
        }
        break;
    }
    return DispatchPdoPnp(v3);
  }
}
