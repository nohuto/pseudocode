/*
 * XREFs of IPSecDriverDeInitialize @ 0x1C023288C
 * Callers:
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 *     NlStartup @ 0x1C025D084 (NlStartup.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025D5F0 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDriverDeInitialize(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx

  v2 = *(_DEVICE_OBJECT **)a1;
  if ( v2 )
    IoDeleteDevice(v2);
  *(_QWORD *)a1 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
    IoDeleteSymbolicLink((PUNICODE_STRING)(a1 + 32));
  *(_DWORD *)(a1 + 48) = 0;
}
