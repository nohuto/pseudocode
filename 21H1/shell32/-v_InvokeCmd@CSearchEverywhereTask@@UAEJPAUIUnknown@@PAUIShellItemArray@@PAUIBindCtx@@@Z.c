/*
 * XREFs of ?v_InvokeCmd@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9FB50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _GetSearchText@12 @ 0x69AA08C5 (_GetSearchText@12.c)
 */

HRESULT __userpurge CSearchEverywhereTask::v_InvokeCmd@<eax>(
        int a1@<esi>,
        struct IUnknown *punk,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT Instance; // edi
  int v6; // ecx
  size_t v8; // [esp-4h] [ebp-10B8h]
  const struct _GUID *v9; // [esp+0h] [ebp-10B4h]
  void **v10; // [esp+4h] [ebp-10B0h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-10ACh] BYREF
  HWND phwnd; // [esp+44h] [ebp-1070h] BYREF
  void *v13; // [esp+48h] [ebp-106Ch] BYREF
  unsigned int v14; // [esp+4Ch] [ebp-1068h] BYREF
  int v15; // [esp+50h] [ebp-1064h] BYREF
  LPVOID pv; // [esp+54h] [ebp-1060h] BYREF
  void *v17; // [esp+58h] [ebp-105Ch] BYREF
  void *ppvOut; // [esp+5Ch] [ebp-1058h] BYREF
  struct _GUID v19; // [esp+60h] [ebp-1054h] BYREF

  Instance = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **, int))(*(_DWORD *)ppvOut + 20))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                 ppvOut,
                 &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                 &v13,
                 a1);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_QueryObject(
                   &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
                   (CDefView *)v13,
                   (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                   &v19,
                   v9,
                   v10);
      if ( Instance >= 0 )
      {
        Instance = CoCreateInstance(
                     &CLSID_SearchProtocolUrl,
                     0,
                     1u,
                     &_GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e,
                     (LPVOID *)&v19.Data2);
        if ( Instance >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, unsigned int, GUID *, int *))(*(_DWORD *)v19.Data1 + 88))(
            *(_DWORD *)(*(_DWORD *)v19.Data1 + 88),
            v19.Data1,
            &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            &v15);
          (*(void (__thiscall **)(_DWORD, unsigned int, _DWORD, GUID *, unsigned int *))(*(_DWORD *)v19.Data1 + 84))(
            *(_DWORD *)(*(_DWORD *)v19.Data1 + 84),
            v19.Data1,
            0,
            &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v14);
          Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(**(_DWORD **)&v19.Data2 + 12))(
                       *(_DWORD *)(**(_DWORD **)&v19.Data2 + 12),
                       *(_DWORD *)&v19.Data2,
                       v14,
                       v15);
          if ( Instance >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, unsigned int, GUID *, void **))(*(_DWORD *)v19.Data1 + 80))(
                   *(_DWORD *)(*(_DWORD *)v19.Data1 + 80),
                   v19.Data1,
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v17) >= 0 )
            {
              Instance = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**(_DWORD **)&v19.Data2 + 16))(
                           *(_DWORD *)(**(_DWORD **)&v19.Data2 + 16),
                           *(_DWORD *)&v19.Data2,
                           v17);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
            }
            if ( Instance >= 0 )
            {
              Instance = GetSearchText(punk, (unsigned int)v19.Data4, v6);
              if ( Instance >= 0 )
              {
                Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int8 *))(**(_DWORD **)&v19.Data2 + 20))(
                             *(_DWORD *)(**(_DWORD **)&v19.Data2 + 20),
                             *(_DWORD *)&v19.Data2,
                             v19.Data4);
                if ( Instance >= 0 )
                {
                  Instance = (*(int (__thiscall **)(_DWORD, _DWORD, const wchar_t *, LPVOID *))(**(_DWORD **)&v19.Data2
                                                                                              + 36))(
                               *(_DWORD *)(**(_DWORD **)&v19.Data2 + 36),
                               *(_DWORD *)&v19.Data2,
                               L"search",
                               &pv);
                  if ( Instance >= 0 )
                  {
                    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
                    LODWORD(v8) = 60;
                    memset(&pExecInfo, 0, v8);
                    pExecInfo.hwnd = phwnd;
                    pExecInfo.lpFile = (LPCWSTR)pv;
                    pExecInfo.cbSize = 60;
                    pExecInfo.nShow = 1;
                    Instance = ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
                    CoTaskMemFree(pv);
                  }
                }
              }
            }
          }
          SafeRelease<IFolderFilter>(&v15);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&v14);
          (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v19.Data2 + 8))(
            *(_DWORD *)(**(_DWORD **)&v19.Data2 + 8),
            *(_DWORD *)&v19.Data2);
        }
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v19.Data1 + 8))(
          *(_DWORD *)(*(_DWORD *)v19.Data1 + 8),
          v19.Data1);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return Instance;
}
