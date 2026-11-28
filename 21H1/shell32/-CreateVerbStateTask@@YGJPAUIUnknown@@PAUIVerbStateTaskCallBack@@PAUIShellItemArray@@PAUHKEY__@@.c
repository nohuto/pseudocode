/*
 * XREFs of ?CreateVerbStateTask@@YGJPAUIUnknown@@PAUIVerbStateTaskCallBack@@PAUIShellItemArray@@PAUHKEY__@@PBGIABU_GUID@@PAPAX@Z @ 0x69B169B5
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z @ 0x69B17746 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge CreateVerbStateTask@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IUnknown *a3,
        struct IVerbStateTaskCallBack *a4,
        struct IShellItemArray *a5,
        HKEY a6,
        const unsigned __int16 *a7,
        _DWORD *a8,
        const struct _GUID *a9,
        void **a10)
{
  HRESULT v10; // edi
  LPVOID ppv; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  *a8 = 0;
  ppv = 0;
  v15 = 0;
  v10 = CoCreateInstance(&CLSID_VerbStateTask, 0, 1u, &_GUID_0774585c_4af7_4008_9b34_df9c2fb52748, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, struct IUnknown *, struct IVerbStateTaskCallBack *, struct IShellItemArray *, HKEY))(*(_DWORD *)ppv + 12))(
            *(_DWORD *)(*(_DWORD *)ppv + 12),
            ppv,
            a2,
            a1,
            a3,
            a4,
            a5,
            a6);
    if ( v10 >= 0 )
      v10 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, _DWORD *))ppv)(
              **(_DWORD **)ppv,
              ppv,
              &_GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a8);
  }
  v15 = 1;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v10;
}
