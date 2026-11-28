/*
 * XREFs of ?_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F3C6
 * Callers:
 *     ?GetItem@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69C4CB70 (-GetItem@CPublishedItem@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600 (-Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z.c)
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureMachineName@CPublishBase@@IAEJXZ @ 0x69C4F57B (-_EnsureMachineName@CPublishBase@@IAEJXZ.c)
 */

va_list __thiscall CPublishedItem::_EnsureItem(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  _DWORD *v4; // eax
  va_list String; // edi
  const WCHAR *v6; // esi
  char *v8; // [esp+14h] [ebp-218h]
  LPBC ppbc; // [esp+18h] [ebp-214h] BYREF
  PCWSTR pszPath; // [esp+1Ch] [ebp-210h] BYREF
  unsigned __int16 v11[260]; // [esp+20h] [ebp-20Ch] BYREF

  v4 = (_DWORD *)((char *)this + 36);
  v8 = (char *)this + 36;
  if ( *((_DWORD *)this + 9) )
    return (va_list)(**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v4)(
                      **(_DWORD **)*v4,
                      *v4,
                      a2,
                      a3);
  String = (va_list)INamedPropertyStore_GetString(*((int **)this + 5), (unsigned int)L"p", (PWSTR *)&pszPath);
  if ( (int)String >= 0 )
  {
    v6 = pszPath;
    if ( *pszPath == 92 && pszPath[1] != 92 )
    {
      String = (va_list)CPublishBase::_EnsureMachineName((CPublishedItem *)((char *)this + 8));
      if ( (int)String < 0 )
        goto LABEL_10;
      String = (va_list)StringCchPrintfW(String, v11, 260, L"\\\\%s%s", *((_DWORD *)this + 6), pszPath);
      if ( (int)String < 0 )
        goto LABEL_10;
      v6 = v11;
    }
    String = (va_list)CreateBindCtx(0, &ppbc);
    if ( (int)String >= 0 )
    {
      String = (va_list)SHCreateItemFromParsingName(
                          v6,
                          ppbc,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)this + 9);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
LABEL_10:
    CoTaskMemFree((LPVOID)pszPath);
    if ( (int)String >= 0 )
    {
      v4 = v8;
      return (va_list)(**(int (__thiscall ***)(_DWORD, _DWORD, const struct _GUID *, void **))*v4)(
                        **(_DWORD **)*v4,
                        *v4,
                        a2,
                        a3);
    }
  }
  return String;
}
