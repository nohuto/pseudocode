/*
 * XREFs of ??0SpatialDataV1@SpatialDataReadWriteUtils@@QAE@ABUtagPOINT@@ABUtagSIZE@@@Z @ 0x102DD7B4
 * Callers:
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YGJABUtagPOINT@@ABUtagSIZE@@AAVCoMemoryBuffer@1@@Z @ 0x102F083D (-WriteSpatialData@SpatialDataReadWriteUtils@@YGJABUtagPOINT@@ABUtagSIZE@@AAVCoMemoryBuffer@1@@Z.c)
 * Callees:
 *     <none>
 */

struct tagPOINT *__thiscall SpatialDataReadWriteUtils::SpatialDataV1::SpatialDataV1(
        struct tagPOINT *this,
        const struct tagPOINT *a2,
        const struct tagSIZE *a3)
{
  this->x = 1178882903;
  this->y = 0;
  this[1].x = 1;
  LOBYTE(this[1].y) = 1;
  this[2].x = -1;
  this[2].y = -1;
  this[3].x = -1;
  this[3].y = -1;
  RtlGetDeviceFamilyInfoEnum(0, (DWORD *)&this->y, 0);
  this[2] = *a2;
  this[3] = (struct tagPOINT)*a3;
  return this;
}
