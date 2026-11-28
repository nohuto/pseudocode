/*
 * XREFs of RtlUShortAdd @ 0x1C01AF740
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01AF10C (CalcEnterpriseIdsBufferSize.c)
 *     CreateFqbnString @ 0x1C01B10C8 (CreateFqbnString.c)
 *     GetAttribute @ 0x1C01B1338 (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1C01B19A4 (CalcStringContiguousBufferSizeFromLength.c)
 *     SegLibPvtGetTcpDataOffset @ 0x1C01BB9B4 (SegLibPvtGetTcpDataOffset.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01BDEFC (SegLibPvtUsoDeferredFixHeaders.c)
 *     SegLibPvtUsoInitialize @ 0x1C01BEBDC (SegLibPvtUsoInitialize.c)
 *     SegLibPvtUsoParseHeaders @ 0x1C01BED48 (SegLibPvtUsoParseHeaders.c)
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
