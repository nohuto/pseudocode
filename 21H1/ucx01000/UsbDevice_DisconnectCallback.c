/*
 * XREFs of UsbDevice_DisconnectCallback @ 0x1C0010370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_DisconnectCallback(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax

  v2 = a1 + 80;
  *(_BYTE *)(a1 + 396) = 1;
  for ( result = *(_QWORD *)(a1 + 80); ; result = v5[24] )
  {
    v5 = (_QWORD *)(result - 192);
    if ( v2 == result )
      break;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v5[1],
      UsbDevice_DisconnectCallback,
      1159LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v6 = *a2;
    v7 = v5 + 26;
    if ( *(__int64 **)(*a2 + 8) != a2 )
      __fastfail(3u);
    *v7 = v6;
    v5[27] = a2;
    *(_QWORD *)(v6 + 8) = v7;
    *a2 = (__int64)v7;
  }
  return result;
}
