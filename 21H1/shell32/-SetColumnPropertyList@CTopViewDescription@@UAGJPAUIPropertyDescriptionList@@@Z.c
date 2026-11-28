/*
 * XREFs of ?SetColumnPropertyList@CTopViewDescription@@UAGJPAUIPropertyDescriptionList@@@Z @ 0x69A5AA60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@Z @ 0x69A5B4AD (-_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@.c)
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 */

int __thiscall CTopViewDescription::SetColumnPropertyList(
        unsigned __int16 *ecx0,
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a3)
{
  int result; // eax
  unsigned __int16 *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = ecx0;
  result = CTopViewDescription::_StringFromPropertyDescriptionList((CTopViewDescription *)ecx0, a3, &v4);
  if ( result >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 294);
    CoTaskMemFree(*((LPVOID *)this + 292));
    *((_DWORD *)this + 292) = v4;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    return CTopViewDescription::_WriteBack(this, 1);
  }
  return result;
}
