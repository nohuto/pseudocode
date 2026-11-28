/*
 * XREFs of ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69CBA8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CDelegateFolderBaseNoUI::GetDisplayNameOf(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v4; // eax
  const ITEMIDLIST *v5; // ecx
  HRESULT v6; // esi
  HRESULT v7; // eax
  unsigned int v9; // [esp+0h] [ebp-224h]
  unsigned int v10; // [esp+0h] [ebp-224h]
  unsigned int v11; // [esp+0h] [ebp-224h]
  unsigned int *v12; // [esp+4h] [ebp-220h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-220h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-220h]
  int v15; // [esp+10h] [ebp-214h]
  LPCWSTR psz; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszBuf[260]; // [esp+18h] [ebp-20Ch] BYREF

  psz = 0;
  v15 = *((_DWORD *)this - 1);
  if ( (a3 & 0xC000) == 0x8000 )
    v4 = (*(int (__thiscall **)(char *, const struct _ITEMID_CHILD *, LPCWSTR *))(v15 + 44))((char *)this - 4, a2, &psz);
  else
    v4 = (*(int (__thiscall **)(char *, const struct _ITEMID_CHILD *, LPCWSTR *))(v15 + 36))((char *)this - 4, a2, &psz);
  if ( v4 < 0 || !a3 || (a3 & 1) != 0 || (v5 = (const ITEMIDLIST *)*((_DWORD *)this + 5)) == 0 || !v5->mkid.cb )
  {
    a4->uType = 0;
    v7 = SHStrDupW(psz, &a4->pOleStr);
    goto LABEL_14;
  }
  v6 = SHGetNameAndFlagsW((IBindCtx_vtbl *)a3, v5, pszBuf, 0x104u, 0, v9, v12);
  if ( v6 >= 0 )
  {
    v6 = StringCchCatW(260, pszBuf, L"\\", v10, v13);
    if ( v6 >= 0 )
    {
      v6 = StringCchCatW(260, pszBuf, (unsigned __int16 *)psz, v11, v14);
      if ( v6 >= 0 )
      {
        a4->uType = 0;
        v7 = SHStrDupW(pszBuf, &a4->pOleStr);
LABEL_14:
        v6 = v7;
      }
    }
  }
  CoTaskMemFree((LPVOID)psz);
  return v6;
}
