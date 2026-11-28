/*
 * XREFs of PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C0061AF4
 * Callers:
 *     PciDriverUnload @ 0x1C0067A90 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C007075C (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PciCfgDestroyDeviceConfigSpaceCaptureOverride()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rbx

  v0 = P;
  if ( P )
  {
    do
    {
      v1 = (_QWORD *)*v0;
      ExFreePoolWithTag(v0, 0x42696350u);
      v0 = v1;
    }
    while ( v1 );
  }
}
