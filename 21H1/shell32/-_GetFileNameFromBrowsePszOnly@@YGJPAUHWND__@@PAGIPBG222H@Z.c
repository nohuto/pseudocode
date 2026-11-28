/*
 * XREFs of ?_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z @ 0x69AA4D06
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AAEXXZ @ 0x69AA27FA (-BrowsePushed@CRunDlg@@AAEXXZ.c)
 *     _SHGetFileNameFromBrowse@32 @ 0x69AA56A0 (_SHGetFileNameFromBrowse@32.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z @ 0x69974C64 (-BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FilterSpecFromMultiSz@12 @ 0x69CEE2D7 (_FilterSpecFromMultiSz@12.c)
 */

LSTATUS __userpurge _GetFileNameFromBrowsePszOnly@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        HWND a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        int a10)
{
  unsigned __int16 *v10; // esi
  LSTATUS String; // edi
  IBindCtx *v13; // ebx
  HCURSOR CursorW; // eax
  HCURSOR v15; // edi
  unsigned int v16; // edx
  unsigned __int16 *v18; // [esp+0h] [ebp-3B0h]
  unsigned int v19; // [esp+0h] [ebp-3B0h]
  unsigned int v20; // [esp+0h] [ebp-3B0h]
  unsigned int v21; // [esp+0h] [ebp-3B0h]
  unsigned int v22; // [esp+4h] [ebp-3ACh]
  const unsigned __int16 *v23; // [esp+4h] [ebp-3ACh]
  unsigned __int16 *v24; // [esp+4h] [ebp-3ACh]
  const unsigned __int16 *v25; // [esp+4h] [ebp-3ACh]
  void *v28; // [esp+20h] [ebp-390h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-38Ch] BYREF
  IID rclsid; // [esp+28h] [ebp-388h] BYREF
  void *v31; // [esp+38h] [ebp-378h] BYREF
  IBindCtx *pbc; // [esp+3Ch] [ebp-374h] BYREF
  _DWORD v33[2]; // [esp+40h] [ebp-370h] BYREF
  WCHAR *v34; // [esp+48h] [ebp-368h] BYREF
  HLOCAL hMem; // [esp+4Ch] [ebp-364h] BYREF
  WCHAR pszPath[260]; // [esp+50h] [ebp-360h] BYREF
  WCHAR v37[64]; // [esp+258h] [ebp-158h] BYREF
  WCHAR Buffer[64]; // [esp+2D8h] [ebp-D8h] BYREF
  _WORD pvData[42]; // [esp+358h] [ebp-58h] BYREF

  v10 = a6;
  v31 = a6;
  String = SHRegGetStringEx(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)&stru_6987FB44,
             2u,
             pvData,
             0x27u,
             v18,
             v22);
  if ( String >= 0 )
  {
    if ( GUIDFromStringW(pvData, &rclsid) )
    {
      ppv = 0;
      String = CoCreateInstance(&rclsid, 0, 1u, &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8, &ppv);
      if ( String >= 0 )
      {
        StringCchCopyW(260, (char *)pszPath, a1, v19, v23);
        PathRemoveArgsW(pszPath);
        PathRemoveFileSpecW(pszPath);
        if ( !pszPath[0] && a4 )
          StringCchCopyW(260, (char *)pszPath, a4, v20, v24);
        hMem = 0;
        pbc = 0;
        v34 = L"Parse Prefer Folder Browsing";
        String = BindCtx_RegisterObjectParams(
                   (int)&v34,
                   0,
                   (struct IBindCtx *)1,
                   (CThreadBindCtx **)&pbc,
                   v20,
                   (struct IBindCtx **)v24);
        if ( String >= 0 )
        {
          v13 = pbc;
          if ( pszPath[0] )
          {
            CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
            v15 = SetCursor(CursorW);
            if ( SHCreateItemFromParsingName(pszPath, v13, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v28) >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 48))(
                *(_DWORD *)(*(_DWORD *)ppv + 48),
                ppv,
                v28);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
              v10 = (unsigned __int16 *)v31;
            }
            SetCursor(v15);
          }
          if ( v10 )
          {
            if ( FilterSpecFromMultiSz(v10, (unsigned int)&hMem, (int)&v31) >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, LPVOID, void *, HLOCAL))(*(_DWORD *)ppv + 16))(
                *(_DWORD *)(*(_DWORD *)ppv + 16),
                ppv,
                v31,
                hMem);
              LocalFree(hMem);
            }
          }
          else
          {
            LoadStringW(g_hinst, 0x8590u, Buffer, 64);
            LoadStringW(g_hinst, 0x8591u, v37, 64);
            v33[1] = L"*.exe;*.pif;*.com;*.bat;*.cmd";
            v33[0] = Buffer;
            hMem = (HLOCAL)L"*.*";
            v34 = v37;
            (*(void (__thiscall **)(_DWORD, LPVOID, int, _DWORD *))(*(_DWORD *)ppv + 16))(
              *(_DWORD *)(*(_DWORD *)ppv + 16),
              ppv,
              2,
              v33);
          }
          (*(void (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv + 88))(
            *(_DWORD *)(*(_DWORD *)ppv + 88),
            ppv,
            a5);
          if ( (*(int (__thiscall **)(_DWORD, LPVOID, IBindCtx **))(*(_DWORD *)ppv + 40))(
                 *(_DWORD *)(*(_DWORD *)ppv + 40),
                 ppv,
                 &pbc) >= 0 )
          {
            if ( a8 )
              v16 = (unsigned int)pbc & 0xFFEFFFFF;
            else
              v16 = (unsigned int)pbc | 0x100000;
            pbc = (IBindCtx *)(v16 | 0x40);
            (*(void (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv + 36))(
              *(_DWORD *)(*(_DWORD *)ppv + 36),
              ppv,
              v16 | 0x40);
          }
          (*(void (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *))(*(_DWORD *)ppv + 68))(
            *(_DWORD *)(*(_DWORD *)ppv + 68),
            ppv,
            a7);
          String = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
                     *(_DWORD *)(*(_DWORD *)ppv + 12),
                     ppv,
                     a2);
          if ( String >= 0 )
          {
            String = (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv + 80))(
                       *(_DWORD *)(*(_DWORD *)ppv + 80),
                       ppv,
                       &v31);
            if ( String >= 0 )
            {
              String = (*(int (__thiscall **)(_DWORD, void *, int, HLOCAL *))(*(_DWORD *)v31 + 20))(
                         *(_DWORD *)(*(_DWORD *)v31 + 20),
                         v31,
                         -2147123200,
                         &hMem);
              if ( String >= 0 )
              {
                String = StringCchCopyW((int)a3, (char *)a1, (unsigned __int16 *)hMem, v21, v25);
                CoTaskMemFree(hMem);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v31 + 8))(*(_DWORD *)(*(_DWORD *)v31 + 8), v31);
            }
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))v13->Release)(v13->Release, v13);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return String;
}
