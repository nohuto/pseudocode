/*
 * XREFs of ?_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F4FC
 * Callers:
 *     ?GetItem@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4CB70 (-GetItem@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600 (-Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AAEHXZ @ 0x69C505DF (-_ShouldUseShortcut@CPublishedItem@@AAEHXZ.c)
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DeserializeTextToLink@12 @ 0x69A86608 (_DeserializeTextToLink@12.c)
 */

HRESULT __thiscall CPublishedItem::_EnsureLinkDeserialized(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  _DWORD *v3; // edi
  HRESULT String; // esi
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  v3 = (_DWORD *)((char *)this + 40);
  if ( *((_DWORD *)this + 10) )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  String = INamedPropertyStore_GetString(*((int **)this + 5), (unsigned int)L"serializedLink", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = DeserializeTextToLink((unsigned __int16 *)pv, v3);
    CoTaskMemFree(pv);
    if ( String >= 0 )
      return (**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  }
  return String;
}
