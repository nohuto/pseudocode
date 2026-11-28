/*
 * XREFs of ?CachedIsOfflineAvailable@@YGHPAUIShellItem2@@PAUIPropertyBag@@@Z @ 0x69A59775
 * Callers:
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall CachedIsOfflineAvailable(IUnknown *a1, IUnknown *a2)
{
  BOOL v2; // edi
  DWORD TickCount; // eax
  IUnknown *ppunk; // [esp+8h] [ebp-10h] BYREF
  BOOL value; // [esp+Ch] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  ppunk = 0;
  if ( a2 )
  {
    IUnknown_Set(&ppunk, a2);
  }
  else if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppunk);
    CoTaskMemFree(ppidl);
  }
  value = 0;
  if ( !ppunk
    || PSPropertyBag_ReadBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", &value) < 0
    || (ppidl = 0,
        PSPropertyBag_ReadDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", (DWORD *)&ppidl),
        GetTickCount() - (unsigned int)ppidl >= 0x36EE80) )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const PROPERTYKEY *, LPITEMIDLIST *))a1->__vftable[6].QueryInterface)(
           a1->__vftable[6].QueryInterface,
           a1,
           &PKEY_OfflineAvailability,
           &ppidl) >= 0
      && ppidl == (LPITEMIDLIST)2 )
    {
      v2 = 1;
    }
    value = v2;
    if ( ppunk )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", v2);
      TickCount = GetTickCount();
      PSPropertyBag_WriteDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", TickCount);
    }
  }
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)&ppunk);
  return value;
}
