/*
 * XREFs of ?Navigate@CRichPreviewBackgroundThreadData@@UAGJKPAUIBindCtx@@PAUIBindStatusCallback@@PAUIHlink@@@Z @ 0x69C64300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CRichPreviewBackgroundThreadData::Navigate(
        CRichPreviewBackgroundThreadData *this,
        unsigned int a2,
        struct IBindCtx *a3,
        struct IBindStatusCallback *a4,
        struct IHlink *a5)
{
  signed int v5; // ebx
  signed int LastError; // eax
  bool v7; // sf
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-60h] BYREF
  unsigned int v10; // [esp+4Ch] [ebp-24h] BYREF
  void *v11; // [esp+50h] [ebp-20h] BYREF
  void *v12; // [esp+54h] [ebp-1Ch] BYREF
  BSTR bstrString; // [esp+58h] [ebp-18h] BYREF
  void *v14[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v15; // [esp+6Ch] [ebp-4h]

  v11 = 0;
  v15 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IHlink *, DWORD, IMoniker **, LPWSTR *), struct IHlink *, _DWORD, void **, _DWORD))a5->lpVtbl->GetMonikerReference)(
         a5->lpVtbl->GetMonikerReference,
         a5,
         0,
         &v11,
         0);
  if ( v5 >= 0 )
  {
    v12 = 0;
    LOBYTE(v15) = 1;
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v11)(
           **(_DWORD **)v11,
           v11,
           &_GUID_a158a630_ed6f_45fb_b987_f68676f57752,
           &v12);
    if ( v5 >= 0 )
    {
      v14[0] = 0;
      LOBYTE(v15) = 2;
      v5 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             v14);
      if ( v5 >= 0 )
      {
        bstrString = 0;
        LOBYTE(v15) = 3;
        v5 = (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v14[0] + 28))(
               *(_DWORD *)(*(_DWORD *)v14[0] + 28),
               v14[0],
               &bstrString);
        if ( v5 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14[0] + 96))(
                 *(_DWORD *)(*(_DWORD *)v14[0] + 96),
                 v14[0],
                 &v10);
          if ( v5 >= 0 )
          {
            if ( v10 != 2 && v10 != 11 )
              goto LABEL_14;
            v5 = 0;
            pExecInfo.cbSize = 60;
            pExecInfo.hwnd = 0;
            pExecInfo.lpVerb = 0;
            pExecInfo.lpFile = bstrString;
            if ( !bstrString )
              pExecInfo.lpFile = &pszSubIdList;
            pExecInfo.lpParameters = 0;
            pExecInfo.lpDirectory = 0;
            pExecInfo.nShow = 1;
            memset(&pExecInfo.hInstApp, 0, 0x1Cu);
            pExecInfo.lpClass = L"http";
            pExecInfo.fMask = 1048577;
            if ( !ShellExecuteExW(&pExecInfo) )
            {
              LastError = GetLastError();
              v5 = LastError;
              v7 = LastError < 0;
              if ( LastError > 0 )
              {
                v5 = (unsigned __int16)LastError | 0x80070000;
                v7 = 1;
              }
              if ( !v7 )
LABEL_14:
                v5 = -2147467259;
            }
          }
        }
        SysFreeString(bstrString);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
    }
    LOBYTE(v15) = 4;
    if ( v12 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  return v5;
}
