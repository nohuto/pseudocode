/*
 * XREFs of IPSecDriverDeInitialize @ 0x1C02328FC
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 *     NlStartup @ 0x1C025D01C (NlStartup.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025D588 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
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
