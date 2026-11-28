/*
 * XREFs of PciGetRequirementsForVfs @ 0x1C0011070
 * Callers:
 *     PciType0_GetRequirements @ 0x1C000AE70 (PciType0_GetRequirements.c)
 * Callees:
 *     PciRequirementFromBar @ 0x1C0006280 (PciRequirementFromBar.c)
 *     PciProbeDeviceConfig @ 0x1C000B1E4 (PciProbeDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

int __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  int result; // eax
  int v5; // edx
  unsigned int v6; // ebx
  int v7; // edi
  unsigned int v8; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v9; // rsi
  unsigned __int8 Type; // cl
  ULONGLONG Alignment; // r9
  char v12[144]; // [rsp+30h] [rbp-69h] BYREF

  memset(&v12[16], 0, 128);
  v3 = *(_QWORD *)(a1 + 200);
  v12[0] = 0;
  if ( !v3 )
    return 0;
  v5 = *(unsigned __int16 *)(v3 + 376);
  if ( !(_WORD)v5 || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, (__int64)&v12[116], &v12[52], v5 + 36, 0x18u);
  v6 = 0;
  v7 = 1;
  *(_OWORD *)(v3 + 392) = *(_OWORD *)&v12[52];
  *(_QWORD *)(v3 + 408) = *(_QWORD *)&v12[68];
  while ( 1 )
  {
    v8 = v6 >= 5 ? 0 : *(_DWORD *)&v12[4 * v7 + 52];
    v9 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v6 + 7LL));
    result = PciRequirementFromBar(*(_DWORD *)&v12[4 * v6 + 52], v8, v9, v12);
    if ( result < 0 )
      break;
    Type = v9->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      Alignment = v9->u.Port.Alignment;
      if ( (unsigned int)Alignment < 0x1000 || !is_mul_ok(v9->u.Port.Length, *(unsigned __int16 *)(v3 + 386)) )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(
                 v9,
                 v9->Type,
                 v9->u.Port.Length * (unsigned __int64)*(unsigned __int16 *)(v3 + 386),
                 Alignment,
                 v9->u.Port.MinimumAddress.QuadPart,
                 v9->u.Interrupt.TargetedProcessors);
      if ( result < 0 )
        return result;
    }
    if ( v12[0] )
    {
      if ( v6 != 5 )
      {
        ++v6;
        ++v7;
        *(_BYTE *)(32LL * v6 + a2 + 225) = 0;
      }
    }
    ++v6;
    if ( (unsigned int)++v7 >= 7 )
      return 0;
  }
  return result;
}
