/*
 * XREFs of USBPORT_MakeHcdDeviceName @ 0x1C0052008
 * Callers:
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C001C960 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_PnPAddDevice @ 0x1C001CAA0 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

int __fastcall USBPORT_MakeHcdDeviceName(PUNICODE_STRING Destination, ULONG Value)
{
  int result; // eax
  unsigned __int16 v4; // bx
  WCHAR *PoolWithTag; // rax
  WCHAR *v6; // rdi
  __int128 v7; // xmm1
  UNICODE_STRING Source; // [rsp+20h] [rbp-78h] BYREF
  __int128 v9; // [rsp+30h] [rbp-68h]
  __int128 v10; // [rsp+40h] [rbp-58h]
  __int64 v11; // [rsp+50h] [rbp-48h] BYREF

  *(_QWORD *)&Source.Length = 0x200000LL;
  v9 = *(_OWORD *)L"\\Device\\USBFDO-";
  Source.Buffer = (wchar_t *)&v11;
  v10 = *(_OWORD *)L"USBFDO-";
  result = RtlIntegerToUnicodeString(Value, 0xAu, &Source);
  if ( result >= 0 )
  {
    v4 = Source.Length + 32;
    if ( Source.Length == 0xFFE0 )
      return -1073741670;
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v4, 0x70627375u);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
    {
      return -1073741670;
    }
    else
    {
      memset(PoolWithTag, 0, v4);
      v7 = v10;
      *(_OWORD *)v6 = v9;
      *((_OWORD *)v6 + 1) = v7;
      RtlInitUnicodeString(Destination, v6);
      Destination->MaximumLength = v4;
      return RtlAppendUnicodeStringToString(Destination, &Source);
    }
  }
  return result;
}
