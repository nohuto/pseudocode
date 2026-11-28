/*
 * XREFs of ?_OnOpenSearchViewSite@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4 (-GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z.c)
 */

int __stdcall _OnOpenSearchViewSite(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int OpenSearchUrl; // eax
  WCHAR *v4; // esi
  int Uri; // edi
  signed int LastError; // eax
  bool v7; // sf
  DWORD_PTR v9; // [esp-8h] [ebp-74h]
  size_t v10; // [esp-4h] [ebp-70h]
  struct IUnknown *v11; // [esp+0h] [ebp-6Ch]
  IUri **v12; // [esp+0h] [ebp-6Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-68h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-5Ch] BYREF
  HWND v15; // [esp+4Ch] [ebp-20h] BYREF
  unsigned int v16; // [esp+50h] [ebp-1Ch] BYREF
  LPCWSTR pwzURI; // [esp+54h] [ebp-18h] BYREF
  void *v18[4]; // [esp+58h] [ebp-14h] BYREF
  int v19; // [esp+68h] [ebp-4h]

  pwzURI = 0;
  v19 = 0;
  OpenSearchUrl = GetOpenSearchUrl(a1, (int)a2, (struct IShellItemArray *)&pwzURI, v11, v13);
  v4 = (WCHAR *)pwzURI;
  Uri = OpenSearchUrl;
  if ( OpenSearchUrl >= 0 )
  {
    v18[0] = 0;
    LOBYTE(v19) = 1;
    HIDWORD(v9) = v18;
    LODWORD(v9) = 0;
    Uri = CreateUri(pwzURI, 0, v9, v12);
    if ( Uri >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18[0] + 96))(
             *(_DWORD *)(*(_DWORD *)v18[0] + 96),
             v18[0],
             &v16) >= 0
        && (v16 == 2 || v16 == 11) )
      {
        LODWORD(v10) = 56;
        pExecInfo.cbSize = 60;
        memset(&pExecInfo.fMask, 0, v10);
        GetWindowFromSite(a1, &v15);
        pExecInfo.hwnd = v15;
        pExecInfo.lpFile = v4;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 1;
        pExecInfo.lpClass = L"http";
        if ( ShellExecuteExW(&pExecInfo) )
        {
          Uri = 0;
        }
        else
        {
          LastError = GetLastError();
          Uri = LastError;
          v7 = LastError < 0;
          if ( LastError > 0 )
          {
            Uri = (unsigned __int16)LastError | 0x80070000;
            v7 = 1;
          }
          if ( !v7 )
            Uri = -2147467259;
        }
      }
      else
      {
        Uri = -2147024891;
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
  }
  v19 = 2;
  CoTaskMemFree(v4);
  return Uri;
}
