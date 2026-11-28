/*
 * XREFs of ??_ECPrivacyUIController@@EAEPAXI@Z @ 0x103C5BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivacyUIController@@EAE@XZ @ 0x103C5848 (--1CPrivacyUIController@@EAE@XZ.c)
 */

CPrivacyUIController *__thiscall CPrivacyUIController::`vector deleting destructor'(
        CPrivacyUIController *this,
        char a2)
{
  CPrivacyUIController::~CPrivacyUIController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
