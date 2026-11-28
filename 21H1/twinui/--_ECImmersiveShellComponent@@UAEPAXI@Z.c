/*
 * XREFs of ??_ECImmersiveShellComponent@@UAEPAXI@Z @ 0x1019DE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

CImmersiveShellComponent *__thiscall CImmersiveShellComponent::`vector deleting destructor'(
        CImmersiveShellComponent *this,
        char a2)
{
  CImmersiveShellComponent::~CImmersiveShellComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
