/*
 * XREFs of ?GetObjectW@ShellBindContextHelper@wil@@SGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x69ADB4EA
 * Callers:
 *     ?Set@ShellBindContextHelper@wil@@QAEJPBGABUtagVARIANT@@@Z @ 0x69ADBCCA (-Set@ShellBindContextHelper@wil@@QAEJPBGABUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge wil::ShellBindContextHelper::GetObjectW@<eax>(
        int a1@<ecx>,
        struct IBindCtx *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  int (__thiscall *v7)(_DWORD, int, const unsigned __int16 *, void **); // esi
  void *v9[5]; // [esp+14h] [ebp-14h] BYREF

  v6 = -2147467262;
  v9[0] = 0;
  *(_DWORD *)a3 = 0;
  v9[4] = 0;
  if ( a1 )
  {
    v7 = *(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, void **))(*(_DWORD *)a1 + 40);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v9);
    if ( v7(v7, a1, L"SHBindCtxPropertyBag", v9) >= 0 )
      v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))v9[0])(
             **(_DWORD **)v9[0],
             v9[0],
             &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             a3);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v9);
  return v6;
}
