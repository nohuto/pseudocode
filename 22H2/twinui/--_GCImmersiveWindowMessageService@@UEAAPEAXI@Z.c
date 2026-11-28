/*
 * XREFs of ??_GCImmersiveWindowMessageService@@UEAAPEAXI@Z @ 0x1803E14DC
 * Callers:
 *     ??_ECImmersiveWindowMessageService@@WCI@EAAPEAXI@Z @ 0x1800F3EF0 (--_ECImmersiveWindowMessageService@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveWindowMessageService@@UEAA@XZ @ 0x1803E1394 (--1CImmersiveWindowMessageService@@UEAA@XZ.c)
 */

CImmersiveWindowMessageService *__fastcall CImmersiveWindowMessageService::`scalar deleting destructor'(
        CImmersiveWindowMessageService *this,
        char a2)
{
  CImmersiveWindowMessageService::~CImmersiveWindowMessageService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
