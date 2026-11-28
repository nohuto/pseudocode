/*
 * XREFs of ?_ValidateUrls@COpenSearchContextMenu@@AAEJPBG0@Z @ 0x69C9CA22
 * Callers:
 *     ?Initialize@COpenSearchContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9C780 (-Initialize@COpenSearchContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __thiscall COpenSearchContextMenu::_ValidateUrls(
        const WCHAR *this,
        LPCWSTR pwzURI,
        const unsigned __int16 *a3)
{
  unsigned int v3; // edi
  BOOL v4; // ebx
  OLECHAR *v5; // eax
  DWORD_PTR v7; // [esp-8h] [ebp-44h]
  DWORD_PTR v8; // [esp-8h] [ebp-44h]
  IUri **v9; // [esp+0h] [ebp-3Ch]
  IUri **v10; // [esp+0h] [ebp-3Ch]
  unsigned int v11; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v12; // [esp+14h] [ebp-28h] BYREF
  int v13; // [esp+18h] [ebp-24h] BYREF
  PCWSTR psz2; // [esp+1Ch] [ebp-20h] BYREF
  void *v15; // [esp+20h] [ebp-1Ch] BYREF
  void *v16; // [esp+24h] [ebp-18h] BYREF
  BSTR pbstr[4]; // [esp+28h] [ebp-14h] BYREF
  int v18; // [esp+38h] [ebp-4h]

  psz2 = this;
  v3 = -2147467259;
  v15 = 0;
  v18 = 0;
  HIDWORD(v7) = &v15;
  LODWORD(v7) = 0;
  if ( CreateUri(pwzURI, 4u, v7, v9) >= 0 )
  {
    v16 = 0;
    v4 = 1;
    HIDWORD(v8) = &v16;
    LODWORD(v8) = 0;
    LOBYTE(v18) = 1;
    if ( CreateUri(a3, 4u, v8, v10) < 0
      || (*(int (__thiscall **)(_DWORD, void *, void *, int *))(*(_DWORD *)v15 + 108))(
           *(_DWORD *)(*(_DWORD *)v15 + 108),
           v15,
           v16,
           &v13) < 0
      || v13
      || (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 96))(
           *(_DWORD *)(*(_DWORD *)v15 + 96),
           v15,
           &v12) < 0
      || (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 96))(
           *(_DWORD *)(*(_DWORD *)v16 + 96),
           v16,
           &v11) < 0
      || v12 != v11 )
    {
      goto LABEL_18;
    }
    if ( v12 != 2 )
      v4 = v12 == 11;
    *((_DWORD *)psz2 + 10) = v4;
    pbstr[0] = 0;
    LOBYTE(v18) = 2;
    if ( (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v15 + 52))(
           *(_DWORD *)(*(_DWORD *)v15 + 52),
           v15,
           pbstr) >= 0 )
    {
      v5 = pbstr[0];
      if ( !pbstr[0] )
      {
LABEL_17:
        SysFreeString(v5);
LABEL_18:
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
        goto LABEL_19;
      }
      if ( SysStringLen(pbstr[0]) )
      {
        psz2 = 0;
        LOBYTE(v18) = 3;
        if ( (*(int (__thiscall **)(_DWORD, void *, PCWSTR *))(*(_DWORD *)v16 + 52))(
               *(_DWORD *)(*(_DWORD *)v16 + 52),
               v16,
               &psz2) >= 0 )
          v3 = UrlCompareW(pbstr[0], psz2, 0) != 0 ? 0x80004005 : 0;
        SysFreeString((BSTR)psz2);
      }
    }
    v5 = pbstr[0];
    goto LABEL_17;
  }
LABEL_19:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  return v3;
}
