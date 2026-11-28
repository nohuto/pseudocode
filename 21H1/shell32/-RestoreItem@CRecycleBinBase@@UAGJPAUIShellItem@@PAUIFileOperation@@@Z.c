/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69C53BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x69B9FBAA (BindCtx_CreateWithObjectParam_7.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z @ 0x69C54A18 (-_ReadRecycleData@CRecycleBinBase@@IAEJPBGPAURecycleDataV2@@@Z.c)
 */

HRESULT __stdcall CRecycleBinBase::RestoreItem(CRecycleBinBase *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  CRecycleBinBase *v3; // ecx
  HRESULT RecycleData; // edi
  unsigned int v5; // kr00_4
  int v6; // eax
  WCHAR *v7; // esi
  HRESULT (__stdcall *MoveItem)(IFileOperation *, IShellItem *, IShellItem *, LPCWSTR, IFileOperationProgressSink *); // edi
  LPWSTR FileNameW; // eax
  void *v10; // eax
  uintptr_t v12; // [esp-8h] [ebp-5Ch]
  size_t v13; // [esp-4h] [ebp-58h]
  size_t v14; // [esp-4h] [ebp-58h]
  const struct _GUID *v15; // [esp+0h] [ebp-54h]
  void **v16; // [esp+4h] [ebp-50h]
  IBindCtx *pbc; // [esp+14h] [ebp-40h] BYREF
  LPVOID pv; // [esp+18h] [ebp-3Ch] BYREF
  _BYTE v19[24]; // [esp+1Ch] [ebp-38h] BYREF
  size_t cchPath; // [esp+34h] [ebp-20h]
  PWSTR pszPath; // [esp+3Ch] [ebp-18h] BYREF
  void *ppv[4]; // [esp+40h] [ebp-14h] BYREF
  int v23; // [esp+50h] [ebp-4h]

  RecycleData = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))a2->lpVtbl->GetDisplayName)(
                  a2->lpVtbl->GetDisplayName,
                  a2,
                  -2147319808,
                  &pv);
  if ( RecycleData >= 0 )
  {
    cchPath = 0LL;
    v23 = 0;
    RecycleData = CRecycleBinBase::_ReadRecycleData(v3, (const unsigned __int16 *)pv, (struct RecycleDataV2 *)v19);
    if ( RecycleData >= 0 )
    {
      pszPath = 0;
      LOBYTE(v23) = 1;
      v5 = wcslen((const unsigned __int16 *)HIDWORD(cchPath));
      v6 = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)HIDWORD(cchPath), v5, v5, (char **)&pszPath);
      v7 = pszPath;
      RecycleData = v6;
      if ( v6 >= 0 )
      {
        LODWORD(v13) = cchPath;
        RecycleData = PathCchStripPrefix(pszPath, v13);
        if ( RecycleData >= 0 )
        {
          if ( PathRemoveFileSpecW(v7) )
          {
            LODWORD(v14) = cchPath;
            RecycleData = PathCchAddBackslash(v7, v14);
            if ( RecycleData >= 0 )
            {
              pbc = 0;
              LOBYTE(v23) = 2;
              RecycleData = BindCtx_CreateWithObjectParam_7(&pbc);
              if ( RecycleData >= 0 )
              {
                ppv[0] = 0;
                LOBYTE(v23) = 3;
                if ( SHCreateItemFromParsingName(v7, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0
                  || (HIDWORD(v12) = ppv,
                      LODWORD(v12) = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      RecycleData = SHSimpleItemFromAttributes((IBindCtx *)0x10, v7, v12, v15, v16),
                      RecycleData >= 0) )
                {
                  MoveItem = a3->lpVtbl->MoveItem;
                  FileNameW = PathFindFileNameW((LPCWSTR)HIDWORD(cchPath));
                  RecycleData = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *, IShellItem *, IShellItem *, LPCWSTR, IFileOperationProgressSink *), struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _DWORD))MoveItem)(
                                  MoveItem,
                                  a3,
                                  a2,
                                  ppv[0],
                                  FileNameW,
                                  0);
                }
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pbc);
            }
          }
          else
          {
            RecycleData = -2147467259;
          }
        }
      }
      LOBYTE(v23) = 4;
      CoTaskMemFree(v7);
      LOBYTE(v23) = 0;
    }
    CoTaskMemFree(pv);
    v23 = 5;
    v10 = (void *)HIDWORD(cchPath);
    HIDWORD(cchPath) = 0;
    CoTaskMemFree(v10);
  }
  return RecycleData;
}
