/*
 * XREFs of ??0SpatialDataV1@SpatialDataReadWriteUtils@@AAE@XZ @ 0x102DD78D
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x102E0933 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SGJPBEIAAV-$unique_ptr@USpatialData.c)
 *     ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SG_NPBEI@Z @ 0x102E2BAA (-IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SG_NPBEI@Z.c)
 * Callees:
 *     <none>
 */

SpatialDataReadWriteUtils::SpatialDataV1 *__thiscall SpatialDataReadWriteUtils::SpatialDataV1::SpatialDataV1(
        SpatialDataReadWriteUtils::SpatialDataV1 *this)
{
  SpatialDataReadWriteUtils::SpatialDataV1 *result; // eax

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = -1;
  *((_DWORD *)this + 5) = -1;
  *((_DWORD *)this + 6) = -1;
  *((_DWORD *)this + 7) = -1;
  result = this;
  *(_DWORD *)this = 1178882903;
  *((_DWORD *)this + 2) = 1;
  *((_BYTE *)this + 12) = 1;
  return result;
}
