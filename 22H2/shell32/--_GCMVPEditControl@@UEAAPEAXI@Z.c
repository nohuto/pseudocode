/*
 * XREFs of ??_GCMVPEditControl@@UEAAPEAXI@Z @ 0x18034EDE0
 * Callers:
 *     ??_ECMVPEditControl@@WBA@EAAPEAXI@Z @ 0x180156A60 (--_ECMVPEditControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18034EB44 (--1CMVPEditControl@@UEAA@XZ.c)
 */

CMVPEditControl *__fastcall CMVPEditControl::`scalar deleting destructor'(CMVPEditControl *this, char a2)
{
  CMVPEditControl::~CMVPEditControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x2C8);
  return this;
}
