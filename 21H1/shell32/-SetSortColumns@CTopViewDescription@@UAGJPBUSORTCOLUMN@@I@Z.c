/*
 * XREFs of ?SetSortColumns@CTopViewDescription@@UAGJPBUSORTCOLUMN@@I@Z @ 0x69A5ACA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPropertyDescriptionListFromSortColumns@@YGJPBUSORTCOLUMN@@IPAPAUIPropertyDescriptionList@@@Z @ 0x69A5A3EE (-GetPropertyDescriptionListFromSortColumns@@YGJPBUSORTCOLUMN@@IPAPAUIPropertyDescriptionList@@@Z.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@Z @ 0x69A5B4AD (-_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@.c)
 *     ?_WriteBack@CTopViewDescription@@AAEJH@Z @ 0x69A5B856 (-_WriteBack@CTopViewDescription@@AAEJH@Z.c)
 */

HRESULT __stdcall CTopViewDescription::SetSortColumns(
        CTopViewDescription *this,
        const struct SORTCOLUMN *a2,
        unsigned int a3)
{
  CTopViewDescription *v3; // ecx
  HRESULT PropertyDescriptionListFromSortColumns; // edi
  unsigned int v6; // [esp+0h] [ebp-14h]
  struct IPropertyDescriptionList **v7; // [esp+4h] [ebp-10h]
  unsigned __int16 *v8; // [esp+8h] [ebp-Ch] BYREF
  struct IPropertyDescriptionList *v9; // [esp+Ch] [ebp-8h] BYREF

  PropertyDescriptionListFromSortColumns = GetPropertyDescriptionListFromSortColumns(
                                             a3,
                                             &a2->propkey,
                                             (const struct SORTCOLUMN *)&v9,
                                             v6,
                                             v7);
  if ( PropertyDescriptionListFromSortColumns >= 0 )
  {
    PropertyDescriptionListFromSortColumns = CTopViewDescription::_StringFromPropertyDescriptionList(v3, v9, &v8);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 295);
      CoTaskMemFree(*((LPVOID *)this + 293));
      *((_DWORD *)this + 293) = v8;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyDescriptionList *), struct IPropertyDescriptionList *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
      return CTopViewDescription::_WriteBack(this, 1);
  }
  return PropertyDescriptionListFromSortColumns;
}
