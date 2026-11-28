/*
 * XREFs of ?_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A6252B
 * Callers:
 *     _SHLaunchSearch@12 @ 0x69A67150 (_SHLaunchSearch@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x69A5C183 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLa.c)
 *     ?IsSavedSearchScope@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A5EE92 (-IsSavedSearchScope@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetQueryText@@YGJPAUIUnknown@@PAUISearchProtocolUrl@@@Z @ 0x69A62D71 (-_SetQueryText@@YGJPAUIUnknown@@PAUISearchProtocolUrl@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUISearchProtocolUrl@@@Z @ 0x69A62E58 (-_SetSearchInfoFromSavedSearch@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUISearchProtocolUrl@@@Z.c)
 */

int __userpurge _LaunchSearch@<eax>(
        int a1@<ecx>,
        const ITEMIDLIST *a2,
        struct IUnknown *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  const ITEMIDLIST *v4; // esi
  int Text; // edi
  signed int LastError; // eax
  bool v7; // sf
  size_t v9; // [esp-4h] [ebp-78h]
  const struct _ITEMIDLIST_ABSOLUTE *v10; // [esp+0h] [ebp-74h]
  struct ISearchProtocolUrl *v11; // [esp+4h] [ebp-70h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-64h] BYREF
  LPVOID pv; // [esp+4Ch] [ebp-28h] BYREF
  LPVOID v14; // [esp+50h] [ebp-24h] BYREF
  void *v15; // [esp+54h] [ebp-20h] BYREF
  void *v16; // [esp+58h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+5Ch] [ebp-18h] BYREF
  int v18[4]; // [esp+60h] [ebp-14h] BYREF
  int v19; // [esp+70h] [ebp-4h]

  v18[0] = a1;
  v4 = a2;
  Text = CoCreateInstance(&CLSID_SearchProtocolUrl, 0, 1u, &_GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e, &ppv);
  if ( Text >= 0 )
  {
    if ( IsSavedSearchScope(a2) )
    {
      Text = _SetSearchInfoFromSavedSearch(v10, v11);
    }
    else
    {
      Text = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v14);
      if ( Text < 0 )
      {
LABEL_28:
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return Text;
      }
      if ( !a2 )
        v4 = &c_idlDesktop;
      Text = (*(int (__thiscall **)(_DWORD, LPVOID, const ITEMIDLIST *, int, int, _DWORD, GUID *, void **))(*(_DWORD *)v14 + 24))(
               *(_DWORD *)(*(_DWORD *)v14 + 24),
               v14,
               v4,
               1,
               2,
               0,
               &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v16);
      if ( Text >= 0 )
      {
        Text = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **))(*(_DWORD *)v14 + 12))(
                 *(_DWORD *)(*(_DWORD *)v14 + 12),
                 v14,
                 &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 &v15);
        if ( Text >= 0 )
        {
          Text = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v15 + 12))(
                   *(_DWORD *)(*(_DWORD *)v15 + 12),
                   v15,
                   v16);
          if ( Text >= 0 )
            Text = (*(int (__thiscall **)(_DWORD, LPVOID, void *, _DWORD))(*(_DWORD *)ppv + 12))(
                     *(_DWORD *)(*(_DWORD *)ppv + 12),
                     ppv,
                     v15,
                     0);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    if ( Text >= 0 )
    {
      Text = _SetQueryText((struct IUnknown *)v10, v11);
      if ( Text >= 0 )
      {
        Text = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, LPVOID *))(*(_DWORD *)ppv + 36))(
                 *(_DWORD *)(*(_DWORD *)ppv + 36),
                 ppv,
                 L"search",
                 &pv);
        if ( Text >= 0 )
        {
          LODWORD(v9) = 56;
          pExecInfo.cbSize = 60;
          memset(&pExecInfo.fMask, 0, v9);
          pExecInfo.hwnd = (HWND)v18[0];
          pExecInfo.nShow = 1;
          pExecInfo.lpFile = (LPCWSTR)pv;
          v18[0] = 0;
          v19 = 0;
          v16 = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v18);
          Text = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                   v18,
                   (int *)&v16);
          if ( Text >= 0 )
          {
            pExecInfo.fMask = 0x8000000;
            if ( v18[0] )
              pExecInfo.hInstApp = (HINSTANCE)(v18[0] + 20);
            else
              pExecInfo.hInstApp = 0;
            if ( ShellExecuteExW(&pExecInfo) )
            {
              Text = 0;
            }
            else
            {
              LastError = GetLastError();
              Text = LastError;
              v7 = LastError < 0;
              if ( LastError > 0 )
              {
                Text = (unsigned __int16)LastError | 0x80070000;
                v7 = 1;
              }
              if ( !v7 )
                Text = -2147467259;
            }
          }
          CoTaskMemFree(pv);
          v19 = -1;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v18);
        }
      }
    }
    goto LABEL_28;
  }
  return Text;
}
