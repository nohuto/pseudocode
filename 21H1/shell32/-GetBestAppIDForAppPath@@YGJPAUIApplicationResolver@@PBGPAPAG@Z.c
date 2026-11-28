/*
 * XREFs of ?GetBestAppIDForAppPath@@YGJPAUIApplicationResolver@@PBGPAPAG@Z @ 0x698F2B29
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z @ 0x698F28F2 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AAEXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge GetBestAppIDForAppPath@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct IApplicationResolver *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  HRESULT v6; // edi
  void *Instance; // eax
  void *v9; // esi
  int v10; // eax
  unsigned int v11; // [esp+0h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-30h]
  int v13; // [esp+8h] [ebp-2Ch]
  void *ppv; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID v16[4]; // [esp+20h] [ebp-14h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  *(_DWORD *)a3 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, const WCHAR *, _DWORD, struct IApplicationResolver *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         a1,
         0,
         a3);
  if ( v6 >= 0 )
    return v6;
  v6 = SHCreateItemFromParsingName(a1, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 < 0 )
    return v6;
  v6 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a2 + 40))(*(_DWORD *)(*(_DWORD *)a2 + 40), a2, ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    return v6;
  }
  v16[0] = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
  Instance = (void *)CoCreateInstance(&rclsid, 0, 3u, &_GUID_6c6c33ee_f1d4_1bdd_601d_0fa334303bc2, v16);
  v9 = Instance;
  if ( (int)Instance >= 0 )
  {
    v10 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, _DWORD, _DWORD, struct IApplicationResolver *))(*(_DWORD *)v16[0] + 12))(
            *(_DWORD *)(*(_DWORD *)v16[0] + 12),
            v16[0],
            a1,
            0,
            0,
            a3);
    v17 = -1;
    v6 = v10;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\appresolverexports.cpp",
    Instance,
    v11,
    v12,
    v13);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
  return (HRESULT)v9;
}
