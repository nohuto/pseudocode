/*
 * XREFs of ??$ReverseEndianNess@I@SpatialDataReadWriteUtils@@YGIABIPAX@Z @ 0x102DA83C
 * Callers:
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QAEXAAH@Z @ 0x102DA6FC (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QAEXAAH@Z.c)
 *     ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SG_NPBEI@Z @ 0x102E2BAA (-IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SG_NPBEI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall SpatialDataReadWriteUtils::ReverseEndianNess<unsigned int>(_BYTE *this)
{
  unsigned int v1; // edx
  char *v2; // esi
  char v3; // al
  int v5; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  v5 = 0;
  v2 = (char *)&v5 + 3;
  do
  {
    v3 = this[v1++];
    *v2-- = v3;
  }
  while ( v1 < 4 );
  return v5;
}
