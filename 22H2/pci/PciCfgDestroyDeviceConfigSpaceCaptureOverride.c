/*
 * XREFs of PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C005F834
 * Callers:
 *     PciDriverUnload @ 0x1C00658A0 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C006E75C (DriverEntry.c)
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
