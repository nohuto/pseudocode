/*
 * XREFs of ??_EEnterpriseChromeManager@@UAEPAXI@Z @ 0x1023A1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EnterpriseChromeManager@@UAE@XZ @ 0x1023A0A2 (--1EnterpriseChromeManager@@UAE@XZ.c)
 */

EnterpriseChromeManager *__thiscall EnterpriseChromeManager::`vector deleting destructor'(
        EnterpriseChromeManager *this,
        char a2)
{
  EnterpriseChromeManager::~EnterpriseChromeManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
