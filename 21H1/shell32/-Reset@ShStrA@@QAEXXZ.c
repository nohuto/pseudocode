/*
 * XREFs of ?Reset@ShStrA@@QAEXXZ @ 0x69CC2F37
 * Callers:
 *     ??1ShStrA@@QAE@XZ @ 0x69A37395 (--1ShStrA@@QAE@XZ.c)
 *     ?WowCreateProcess@CShellExecute@@UAGJPBGH0@Z @ 0x69A394B0 (-WowCreateProcess@CShellExecute@@UAGJPBGH0@Z.c)
 *     ?SetSize@ShStrA@@QAEJK@Z @ 0x69CC2F59 (-SetSize@ShStrA@@QAEJK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ShStrA::Reset(HLOCAL *this)
{
  if ( this[17] != this )
    LocalFree(this[17]);
  *(_BYTE *)this = 0;
  this[17] = this;
  this[18] = (HLOCAL)65;
}
