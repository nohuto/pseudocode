/*
 * XREFs of ?GetCannonicalName@CPropertyUI@@UAGJABU_GUID@@KPAGK@Z @ 0x69BB69B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

va_list __stdcall CPropertyUI::GetCannonicalName(
        CPropertyUI *this,
        struct _GUID *a2,
        DWORD a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  va_list v5; // edi
  unsigned int v7; // [esp+0h] [ebp-54h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-50h]
  void *ppv; // [esp+Ch] [ebp-48h] BYREF
  LPVOID pv; // [esp+10h] [ebp-44h] BYREF
  PROPERTYKEY propkey; // [esp+14h] [ebp-40h] BYREF
  unsigned __int16 v12[20]; // [esp+28h] [ebp-2Ch] BYREF

  pv = a2;
  *a4 = 0;
  propkey.fmtid = *a2;
  propkey.pid = a3;
  if ( PSGetPropertyDescription(&propkey, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
  {
    v5 = (va_list)SHStringFromGUIDW(pv, a4, a5);
    if ( (int)v5 >= 0 )
    {
      v5 = (va_list)StringCchPrintfW(v5, v12, 20, L"%lu", a3);
      if ( (int)v5 >= 0 )
        return (va_list)StringCchCatW(a5, a4, v12, v7, v8);
    }
  }
  else
  {
    v5 = (va_list)(*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)ppv + 16))(
                    *(_DWORD *)(*(_DWORD *)ppv + 16),
                    ppv,
                    &pv);
    if ( (int)v5 >= 0 )
    {
      v5 = (va_list)StringCchCopyW(a5, (char *)a4, (unsigned __int16 *)pv, v7, v8);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
