/*
 * XREFs of ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x18022E2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyDescriptionListFromSortColumns@@YAJPEBUSORTCOLUMN@@IPEAPEAUIPropertyDescriptionList@@@Z @ 0x18022D648 (-GetPropertyDescriptionListFromSortColumns@@YAJPEBUSORTCOLUMN@@IPEAPEAUIPropertyDescriptionList@.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x18022EE60 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x18022F310 (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 */

__int64 __fastcall CTopViewDescription::SetSortColumns(
        CTopViewDescription *this,
        PROPERTYKEY *propkey,
        unsigned int a3)
{
  CTopViewDescription *v4; // rcx
  int PropertyDescriptionListFromSortColumns; // edi
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v8; // [rsp+28h] [rbp-20h] BYREF

  PropertyDescriptionListFromSortColumns = GetPropertyDescriptionListFromSortColumns(propkey, a3, &v8);
  if ( PropertyDescriptionListFromSortColumns >= 0 )
  {
    PropertyDescriptionListFromSortColumns = CTopViewDescription::_StringFromPropertyDescriptionList(v4, v8, &v7);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 152);
      CoTaskMemFree(*((LPVOID *)this + 150));
      *((_QWORD *)this + 150) = v7;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    ((void (__fastcall *)(struct IPropertyDescriptionList *))v8->lpVtbl->Release)(v8);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
      return (unsigned int)CTopViewDescription::_WriteBack(this, 1);
  }
  return (unsigned int)PropertyDescriptionListFromSortColumns;
}
