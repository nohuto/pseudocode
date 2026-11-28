/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@UtagSTATSTG@@PBG@Z @ 0x69A2BFED
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@PBGI@Z @ 0x69A2BCD5 (-_AddStorageToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@P.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Append@CComBSTR@ATL@@QAEJPBGH@Z @ 0x69A28311 (-Append@CComBSTR@ATL@@QAEJPBGH@Z.c)
 *     ?_ContainsInvalidChars@CCDBurn@@AAEHPAG@Z @ 0x69A2D196 (-_ContainsInvalidChars@CCDBurn@@AAEHPAG@Z.c)
 *     ?_ReplaceInvalidChars@CCDBurn@@AAEXPAG@Z @ 0x69A32C7F (-_ReplaceInvalidChars@CCDBurn@@AAEXPAG@Z.c)
 *     _FileTimeToVariantTime@8 @ 0x69A35463 (_FileTimeToVariantTime@8.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG a5,
        const unsigned __int16 *a6)
{
  int v7; // edi
  unsigned int v8; // kr00_4
  CCDBurn *v9; // ecx
  int v10; // ecx
  void *v11; // esi
  int v12; // edi
  OLECHAR *v13; // esi
  UINT v14; // eax
  OLECHAR *v15; // esi
  UINT v16; // eax
  BSTR v17; // eax
  OLECHAR *v18; // esi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  signed int v22; // eax
  signed int LastError; // eax
  bool v24; // sf
  bool v25; // cf
  int v26; // eax
  size_t v28; // [esp+40h] [ebp-2C4h]
  const WCHAR *v29; // [esp+4Ch] [ebp-2B8h]
  PCWSTR pszPathIn[18]; // [esp+5Ch] [ebp-2A8h] BYREF
  void *v31; // [esp+A4h] [ebp-260h]
  int pwcsName; // [esp+A8h] [ebp-25Ch]
  OLECHAR *psz; // [esp+ACh] [ebp-258h] BYREF
  void *v34; // [esp+B0h] [ebp-254h]
  _BYTE FileInformation[4]; // [esp+B4h] [ebp-250h] BYREF
  FILETIME FileTime; // [esp+B8h] [ebp-24Ch] BYREF
  FILETIME v37; // [esp+C0h] [ebp-244h] BYREF
  FILETIME v38; // [esp+C8h] [ebp-23Ch] BYREF
  int v39; // [esp+D8h] [ebp-22Ch]
  int v40; // [esp+DCh] [ebp-228h]
  int v41; // [esp+E0h] [ebp-224h] BYREF
  int v42; // [esp+E4h] [ebp-220h] BYREF
  BSTR bstrString; // [esp+E8h] [ebp-21Ch] BYREF
  WCHAR pszPathOut[266]; // [esp+ECh] [ebp-218h] BYREF
  int v45; // [esp+300h] [ebp-4h]

  v31 = a2;
  qmemcpy(pszPathIn, &a5.type, sizeof(pszPathIn));
  v34 = a3;
  pwcsName = (int)a5.pwcsName;
  v41 = 0;
  v45 = 0;
  v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStorage *__hidden, const OLECHAR *, void *, DWORD, DWORD, IStream **), struct IStorage *, PCWSTR, _DWORD, _DWORD, _DWORD, int *))a4->OpenStream)(
         a4->OpenStream,
         a4,
         pszPathIn[0],
         0,
         0,
         0,
         &v41);
  if ( v7 < 0 )
    goto LABEL_54;
  psz = 0;
  v8 = wcslen(pszPathIn[0]);
  v7 = _AllocStringWorker<CTCoAllocPolicy>(pszPathIn[0], v8, v8, (char **)&psz);
  if ( v7 >= 0 )
  {
    if ( CCDBurn::_ContainsInvalidChars(v9, psz) )
    {
      if ( !*((_DWORD *)this + 167) )
      {
        v11 = (void *)ShellConstructMessageStringW((int)g_hinst, 12622, psz);
        v12 = SHFusionDialogBoxParam(g_hinst, 1140, *((_DWORD *)this + 153), CCDBurn::s_ReplaceFilenameDlgProc, v11);
        LocalFree(v11);
        if ( v12 == 7 )
        {
          v7 = -2147023673;
          goto LABEL_48;
        }
        if ( v12 != 6 )
        {
          v10 = 1;
          *((_DWORD *)this + 167) = 1;
        }
      }
      CCDBurn::_ReplaceInvalidChars((CCDBurn *)v10, psz);
    }
    bstrString = 0;
    LOBYTE(v45) = 1;
    v7 = (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v34 + 32))(
           *(_DWORD *)(*(_DWORD *)v34 + 32),
           v34,
           &bstrString);
    if ( v7 >= 0 )
    {
      v13 = SysAllocString(L"\\");
      v14 = SysStringLen(v13);
      ATL::CComBSTR::Append(&bstrString, (int)this, v13, v14);
      SysFreeString(v13);
      v15 = SysAllocString(psz);
      v16 = SysStringLen(v15);
      ATL::CComBSTR::Append(&bstrString, (int)this, v15, v16);
      SysFreeString(v15);
      v7 = (*(int (__thiscall **)(_DWORD, void *, BSTR, int *))(*(_DWORD *)v31 + 160))(
             *(_DWORD *)(*(_DWORD *)v31 + 160),
             v31,
             bstrString,
             &v42);
      if ( v7 >= 0 )
      {
        if ( v42 == 2 )
        {
          if ( !*((_DWORD *)this + 166) )
          {
            if ( _ShellMessageBoxW(g_hinst, *((HWND *)this + 153), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 166) = 1;
            else
              v7 = -2147023673;
          }
        }
        else if ( v42 == 1 )
        {
          v7 = -2147024844;
        }
      }
    }
    LOBYTE(v45) = 0;
    SysFreeString(bstrString);
    if ( v7 < 0 )
    {
LABEL_48:
      CoTaskMemFree(psz);
      if ( v7 >= 0 )
      {
        v25 = __CFADD__(pszPathIn[2], *((_DWORD *)this + 162));
        *((_DWORD *)this + 162) += pszPathIn[2];
        *((_DWORD *)this + 163) += (char *)pszPathIn[3] + v25;
        goto LABEL_54;
      }
      goto LABEL_50;
    }
    v17 = SysAllocString(psz);
    v18 = v17;
    v31 = v17;
    LOBYTE(v45) = 2;
    if ( !v17 )
    {
      v7 = -2147024882;
      goto LABEL_47;
    }
    v7 = (*(int (__thiscall **)(_DWORD, void *, BSTR, int))(*(_DWORD *)v34 + 96))(
           *(_DWORD *)(*(_DWORD *)v34 + 96),
           v34,
           v17,
           v41);
    if ( v7 < 0 )
    {
LABEL_47:
      LOBYTE(v45) = 0;
      SysFreeString(v18);
      goto LABEL_48;
    }
    bstrString = 0;
    LOBYTE(v45) = 3;
    v7 = (*(int (__thiscall **)(_DWORD, void *, OLECHAR *, BSTR *))(*(_DWORD *)v34 + 80))(
           *(_DWORD *)(*(_DWORD *)v34 + 80),
           v34,
           v18,
           &bstrString);
    v42 = v7;
    if ( v7 < 0 )
      goto LABEL_45;
    HIDWORD(v28) = pwcsName;
    LODWORD(v28) = 260;
    pwcsName = PathCchCombine(pszPathOut, v28, pszPathIn[0], v29);
    if ( pwcsName < 0 )
      goto LABEL_41;
    if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
    {
      v34 = (void *)(FileTimeToVariantTime(&FileTime) >= 0
                  && (*(int (__thiscall **)(_DWORD, BSTR, int, int))(*(_DWORD *)bstrString + 40))(
                       *(_DWORD *)(*(_DWORD *)bstrString + 40),
                       bstrString,
                       v39,
                       v40) >= 0);
      if ( FileTimeToVariantTime(&v37) < 0 )
      {
        v34 = 0;
      }
      else
      {
        v19 = (*(int (__thiscall **)(_DWORD, BSTR, int, int))(*(_DWORD *)bstrString + 48))(
                *(_DWORD *)(*(_DWORD *)bstrString + 48),
                bstrString,
                v39,
                v40);
        v34 = (void *)((v19 >= 0) & (unsigned __int8)v34);
      }
      if ( FileTimeToVariantTime(&v38) < 0 )
      {
        v34 = 0;
      }
      else
      {
        v20 = (*(int (__thiscall **)(_DWORD, BSTR, int, int))(*(_DWORD *)bstrString + 56))(
                *(_DWORD *)(*(_DWORD *)bstrString + 56),
                bstrString,
                v39,
                v40);
        v34 = (void *)((v20 >= 0) & (unsigned __int8)v34);
      }
      v21 = (*(int (__thiscall **)(_DWORD, BSTR, int))(*(_DWORD *)bstrString + 64))(
              *(_DWORD *)(*(_DWORD *)bstrString + 64),
              bstrString,
              -((FileInformation[0] & 2) != 0));
      v7 = v42;
      if ( ((v21 >= 0) & (unsigned __int8)v34) != 0 )
        v22 = pwcsName;
      else
        v22 = -2147467259;
    }
    else
    {
      LastError = GetLastError();
      v24 = LastError < 0;
      if ( LastError <= 0 )
        goto LABEL_40;
      v22 = (unsigned __int16)LastError | 0x80070000;
    }
    v24 = v22 < 0;
LABEL_40:
    if ( v24 )
    {
LABEL_41:
      if ( !*((_DWORD *)this + 168) )
      {
        if ( _ShellMessageBoxW(g_hinst, *((HWND *)this + 153), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
          *((_DWORD *)this + 168) = 1;
        else
          v7 = -2147023673;
      }
    }
LABEL_45:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&bstrString);
    goto LABEL_47;
  }
LABEL_50:
  v26 = 0;
  if ( v7 == -1062555360 )
  {
    v7 = 0;
    v26 = (*(_QWORD *)&pszPathIn[2] + *((_QWORD *)this + 82)) >> 32;
    *((_DWORD *)this + 164) += pszPathIn[2];
  }
  else
  {
    *((_DWORD *)this + 164) = 0;
  }
  *((_DWORD *)this + 165) = v26;
LABEL_54:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v41);
  return v7;
}
