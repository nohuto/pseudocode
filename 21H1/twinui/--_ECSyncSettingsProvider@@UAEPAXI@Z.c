/*
 * XREFs of ??_ECSyncSettingsProvider@@UAEPAXI@Z @ 0x1035B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncSettingsProvider@@UAE@XZ @ 0x1035B64E (--1CSyncSettingsProvider@@UAE@XZ.c)
 */

CSyncSettingsProvider *__thiscall CSyncSettingsProvider::`vector deleting destructor'(
        CSyncSettingsProvider *this,
        char a2)
{
  CSyncSettingsProvider::~CSyncSettingsProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
