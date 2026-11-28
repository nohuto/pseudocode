/*
 * XREFs of ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QAEXAAH@Z @ 0x102DA6FC
 * Callers:
 *     ?ReadV1Data@SpatialDataV1@SpatialDataReadWriteUtils@@IAE_NAAVBufferReader@2@@Z @ 0x102E42ED (-ReadV1Data@SpatialDataV1@SpatialDataReadWriteUtils@@IAE_NAAVBufferReader@2@@Z.c)
 * Callees:
 *     ??$ReverseEndianNess@I@SpatialDataReadWriteUtils@@YGIABIPAX@Z @ 0x102DA83C (--$ReverseEndianNess@I@SpatialDataReadWriteUtils@@YGIABIPAX@Z.c)
 */

char __thiscall SpatialDataReadWriteUtils::BufferReader::Read<int>(_BYTE *this, int *a2)
{
  int v2; // eax

  *a2 = **(_DWORD **)this;
  LOBYTE(v2) = this[5];
  *(_DWORD *)this += 4;
  if ( (_BYTE)v2 != this[4] )
  {
    v2 = SpatialDataReadWriteUtils::ReverseEndianNess<unsigned int>(a2);
    *a2 = v2;
  }
  return v2;
}
