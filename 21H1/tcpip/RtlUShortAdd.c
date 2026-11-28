/*
 * XREFs of RtlUShortAdd @ 0x1C01B10C0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0005668 (WfpAleAcquireTokenInformationFromToken.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01B0A8C (CalcEnterpriseIdsBufferSize.c)
 *     CreateFqbnString @ 0x1C01B2A48 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01B2CB8 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01B3324 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01BD094 (SegLibPvtGetTcpDataOffset.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01BF5DC (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01C02BC (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01C0428 (SegLibPvtUsoParseHeaders.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  bool v3; // cf
  USHORT v4; // dx

  v3 = (unsigned __int16)(usAddend + usAugend) < usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = -1;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 ? 0xC0000095 : 0;
}
