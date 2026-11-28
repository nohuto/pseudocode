/*
 * XREFs of ?ReadV1Data@SpatialDataV1@SpatialDataReadWriteUtils@@IAE_NAAVBufferReader@2@@Z @ 0x102E42ED
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x102E0933 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV-$unique_ptr@USpatialData.c)
 * Callees:
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QAEXAAH@Z @ 0x102DA6FC (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QAEXAAH@Z.c)
 */

char __thiscall SpatialDataReadWriteUtils::SpatialDataV1::ReadV1Data(
        SpatialDataReadWriteUtils::SpatialDataV1 *this,
        struct SpatialDataReadWriteUtils::BufferReader *a2)
{
  char v3; // al
  bool v4; // zf

  *((_BYTE *)this + 12) = -1;
  *((_BYTE *)this + 12) = *(_BYTE *)(*(_DWORD *)a2)++;
  v3 = *((_BYTE *)this + 12);
  v4 = v3 == 1;
  if ( v3 != 1 )
  {
    if ( v3 )
      return 0;
    v4 = 0;
  }
  *((_BYTE *)a2 + 5) = v4;
  SpatialDataReadWriteUtils::BufferReader::Read<int>(a2, (int *)this + 4);
  SpatialDataReadWriteUtils::BufferReader::Read<int>(a2, (int *)this + 5);
  SpatialDataReadWriteUtils::BufferReader::Read<int>(a2, (int *)this + 6);
  SpatialDataReadWriteUtils::BufferReader::Read<int>(a2, (int *)this + 7);
  return 1;
}
