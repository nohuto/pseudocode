/*
 * XREFs of ?IsExplorerDefaultSearchProvider@@YGHXZ @ 0x69A5EBEF
 * Callers:
 *     _SHLaunchSearch@12 @ 0x69A67150 (_SHLaunchSearch@12.c)
 *     ?v_GetState@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F8A0 (-v_GetState@CSearchEverywhereTask@@UAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __stdcall IsExplorerDefaultSearchProvider()
{
  BOOL v0; // edi
  const WCHAR *FileNameW; // eax
  int v3; // [esp+10h] [ebp-220h] BYREF
  void *ppv; // [esp+14h] [ebp-21Ch] BYREF
  WCHAR pszPath[266]; // [esp+18h] [ebp-218h] BYREF
  int v6; // [esp+22Ch] [ebp-4h]

  ppv = 0;
  v6 = 0;
  v0 = 0;
  if ( AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, _DWORD, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
         *(_DWORD *)(*(_DWORD *)ppv + 12),
         ppv,
         0,
         L"search",
         0,
         0) >= 0 )
  {
    v3 = 260;
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, WCHAR *, int *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           0,
           2,
           0,
           pszPath,
           &v3) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v0 = StrCmpICW(FileNameW, L"explorer.exe") == 0;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v0;
}
