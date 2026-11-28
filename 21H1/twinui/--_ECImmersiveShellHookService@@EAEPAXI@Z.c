/*
 * XREFs of ??_ECImmersiveShellHookService@@EAEPAXI@Z @ 0x10380C6E
 * Callers:
 *     ??_ECImmersiveShellHookService@@GBI@AEPAXI@Z @ 0x10161730 (--_ECImmersiveShellHookService@@GBI@AEPAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellHookService@@EAE@XZ @ 0x10380B6E (--1CImmersiveShellHookService@@EAE@XZ.c)
 */

CImmersiveShellHookService *__thiscall CImmersiveShellHookService::`vector deleting destructor'(
        CImmersiveShellHookService *this,
        char a2)
{
  CImmersiveShellHookService::~CImmersiveShellHookService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
