/*
 * XREFs of ??_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z @ 0x1801ECD60
 * Callers:
 *     <none>
 * Callees:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1801ED094 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 */

MbaeCdmaIdHardwareIdGenerator *__fastcall MbaeCdmaIdHardwareIdGenerator::`scalar deleting destructor'(
        MbaeCdmaIdHardwareIdGenerator *this,
        char a2)
{
  MbaeHardwareIdGeneratorBase::~MbaeHardwareIdGeneratorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
