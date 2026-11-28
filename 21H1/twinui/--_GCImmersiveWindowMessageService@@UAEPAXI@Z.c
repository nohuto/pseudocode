/*
 * XREFs of ??_GCImmersiveWindowMessageService@@UAEPAXI@Z @ 0x103BC530
 * Callers:
 *     ??_ECImmersiveWindowMessageService@@WBE@AEPAXI@Z @ 0x10162950 (--_ECImmersiveWindowMessageService@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CImmersiveWindowMessageService@@UAE@XZ @ 0x103BC413 (--1CImmersiveWindowMessageService@@UAE@XZ.c)
 */

CImmersiveWindowMessageService *__thiscall CImmersiveWindowMessageService::`scalar deleting destructor'(
        CImmersiveWindowMessageService *this,
        char a2)
{
  CImmersiveWindowMessageService::~CImmersiveWindowMessageService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
