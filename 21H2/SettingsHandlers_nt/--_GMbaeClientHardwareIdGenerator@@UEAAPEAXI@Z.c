/*
 * XREFs of ??_GMbaeClientHardwareIdGenerator@@UEAAPEAXI@Z @ 0x1801ECFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 */

MbaeClientHardwareIdGenerator *__fastcall MbaeClientHardwareIdGenerator::`scalar deleting destructor'(
        MbaeClientHardwareIdGenerator *this,
        char a2)
{
  *(_QWORD *)this = &MbaeClientHardwareIdGenerator::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
