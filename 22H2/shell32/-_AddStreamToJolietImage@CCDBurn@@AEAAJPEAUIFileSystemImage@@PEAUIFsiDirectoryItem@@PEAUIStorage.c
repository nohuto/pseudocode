/*
 * XREFs of ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801EE3FC
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1801EE078 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIAssocHandler@@@ATL@@QEAA@XZ @ 0x180008248 (--1-$CComPtr@UIAssocHandler@@@ATL@@QEAA@XZ.c)
 *     ShellConstructMessageStringW @ 0x18002DE04 (ShellConstructMessageStringW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801E9520 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 *     ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x1801EF998 (-_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z.c)
 *     ?_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z @ 0x1801F75E0 (-_ReplaceInvalidChars@CCDBurn@@AEAAXPEAG@Z.c)
 *     FileTimeToVariantTime @ 0x1801FAB84 (FileTimeToVariantTime.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCDBurn::_AddStreamToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        struct tagSTATSTG *a5,
        const unsigned __int16 *a6)
{
  const WCHAR *pwcsName; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  unsigned __int64 v12; // r9
  CCDBurn *v13; // rcx
  __int64 v14; // rcx
  void *v15; // rbx
  INT_PTR v16; // rdi
  OLECHAR *v17; // rbx
  UINT v18; // eax
  OLECHAR *v19; // rbx
  UINT v20; // eax
  BSTR v21; // rax
  OLECHAR *v22; // rbx
  int v23; // r14d
  bool v24; // r15
  bool v25; // r15
  __int64 v26; // rdx
  bool v27; // r15
  signed int LastError; // eax
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  OLECHAR *psz; // [rsp+40h] [rbp-C0h] BYREF
  struct IFileSystemImage *v32; // [rsp+48h] [rbp-B8h]
  PCWSTR pszPathIn; // [rsp+50h] [rbp-B0h]
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  char FileInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  char v38[8]; // [rsp+74h] [rbp-8Ch] BYREF
  char v39[8]; // [rsp+7Ch] [rbp-84h] BYREF
  char v40[28]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-60h] BYREF

  v32 = a2;
  pszPathIn = a6;
  v36 = 0LL;
  pwcsName = a5->pwcsName;
  LODWORD(fuStyle) = 0;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD))a4->lpVtbl->OpenStream)(
          a4,
          a5->pwcsName,
          0LL,
          0LL);
  if ( v11 >= 0 )
  {
    psz = 0LL;
    v12 = -1LL;
    do
      ++v12;
    while ( pwcsName[v12] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pwcsName, v12, fuStyle, (char **)&psz);
    if ( v11 < 0 )
    {
LABEL_50:
      if ( v11 == -1062555360 )
      {
        v11 = 0;
        *((_QWORD *)this + 94) += a5->cbSize.QuadPart;
      }
      else
      {
        *((_QWORD *)this + 94) = 0LL;
      }
      goto LABEL_53;
    }
    if ( CCDBurn::_ContainsInvalidChars(v13, psz) )
    {
      if ( !*((_DWORD *)this + 191) )
      {
        v15 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 12622LL, psz);
        v16 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x474,
                *((HWND *)this + 87),
                (DLGPROC)CCDBurn::s_ReplaceFilenameDlgProc,
                (LPARAM)v15);
        LocalFree(v15);
        if ( v16 == 7 )
        {
          v11 = -2147023673;
          goto LABEL_48;
        }
        if ( v16 != 6 )
        {
          v14 = 1LL;
          *((_DWORD *)this + 191) = 1;
        }
      }
      CCDBurn::_ReplaceInvalidChars((CCDBurn *)v14, psz);
    }
    bstrString = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR *))a3->lpVtbl->get_FullPath)(a3, &bstrString);
    if ( v11 >= 0 )
    {
      v17 = SysAllocString(L"\\");
      v18 = SysStringLen(v17);
      ATL::CComBSTR::Append((const void **)&bstrString, v17, v18);
      SysFreeString(v17);
      v19 = SysAllocString(psz);
      v20 = SysStringLen(v19);
      ATL::CComBSTR::Append((const void **)&bstrString, v19, v20);
      SysFreeString(v19);
      v11 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, __int64 *))v32->lpVtbl->Exists)(
              v32,
              bstrString,
              &v35);
      if ( v11 >= 0 )
      {
        if ( (_DWORD)v35 == 2 )
        {
          if ( !*((_DWORD *)this + 190) )
          {
            if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313C, (LPCWSTR)0x3110, 0x134u) == 6 )
              *((_DWORD *)this + 190) = 1;
            else
              v11 = -2147023673;
          }
        }
        else if ( (_DWORD)v35 == 1 )
        {
          v11 = -2147024844;
        }
      }
    }
    SysFreeString(bstrString);
    if ( v11 >= 0 )
    {
      v21 = SysAllocString(psz);
      v22 = v21;
      v32 = (struct IFileSystemImage *)v21;
      if ( v21 )
      {
        v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR, __int64))a3->lpVtbl->AddFile)(a3, v21, v36);
        if ( v11 >= 0 )
        {
          v35 = 0LL;
          v11 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, __int64 *))a3->lpVtbl->get_Item)(
                  a3,
                  v22,
                  &v35);
          if ( v11 >= 0 )
          {
            v23 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pwcsName);
            if ( v23 < 0 )
              goto LABEL_56;
            if ( GetFileAttributesExW(pszPathOut, GetFileExInfoStandard, FileInformation) )
            {
              v24 = (int)FileTimeToVariantTime(v38, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 80LL))(v35) >= 0;
              v25 = (int)FileTimeToVariantTime(v39, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 96LL))(v35) >= 0
                 && v24;
              v27 = (int)FileTimeToVariantTime(v40, &bstrString) >= 0
                 && (*(int (__fastcall **)(__int64))(*(_QWORD *)v35 + 112LL))(v35) >= 0
                 && v25;
              LOWORD(v26) = -((FileInformation[0] & 2) != 0);
              if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 128LL))(v35, v26) < 0 || !v27 )
                v23 = -2147467259;
            }
            else
            {
              LastError = GetLastError();
              v23 = LastError;
              if ( LastError > 0 )
                v23 = (unsigned __int16)LastError | 0x80070000;
            }
            if ( v23 < 0 )
            {
LABEL_56:
              if ( !*((_DWORD *)this + 192) )
              {
                if ( ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313D, (LPCWSTR)0x3110, 0x134u) == 6 )
                  *((_DWORD *)this + 192) = 1;
                else
                  v11 = -2147023673;
              }
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v35);
        }
      }
      else
      {
        v11 = -2147024882;
      }
      SysFreeString(v22);
    }
LABEL_48:
    CoTaskMemFree(psz);
    if ( v11 >= 0 )
    {
      *((_QWORD *)this + 93) += a5->cbSize.QuadPart;
      goto LABEL_53;
    }
    goto LABEL_50;
  }
LABEL_53:
  ATL::CComPtr<IAssocHandler>::~CComPtr<IAssocHandler>(&v36);
  return (unsigned int)v11;
}
