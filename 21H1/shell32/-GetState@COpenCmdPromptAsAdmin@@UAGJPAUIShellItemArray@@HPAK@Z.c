/*
 * XREFs of ?GetState@COpenCmdPromptAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B5A0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z @ 0x698C3564 (-GetCanonicalCommand@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ShouldPowershellReplaceCmd@@YG_NXZ @ 0x69B5AAEE (-ShouldPowershellReplaceCmd@@YG_NXZ.c)
 */

void *__stdcall COpenCmdPromptAsAdmin::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  void *v4; // esi
  void *CanonicalCommand; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  unsigned int v8; // [esp+0h] [ebp-28h]
  void **v9; // [esp+4h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  IUnknown *punk[5]; // [esp+14h] [ebp-14h] BYREF

  v4 = 0;
  *a4 = 2;
  if ( !ShouldPowershellReplaceCmd() )
  {
    punk[0] = 0;
    punk[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
    CanonicalCommand = (void *)GetCanonicalCommand(
                                 (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                 (int)L"Windows.cmd",
                                 (const unsigned __int16 *)punk,
                                 v7,
                                 v9);
    v4 = CanonicalCommand;
    if ( (int)CanonicalCommand >= 0 )
    {
      IUnknown_SetSite(punk[0], *(this - 1));
      v4 = (void *)((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, int, unsigned int *))punk[0]->__vftable[2].AddRef)(
                     punk[0]->__vftable[2].AddRef,
                     punk[0],
                     a2,
                     a3,
                     a4);
      IUnknown_SetSite(punk[0], 0);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\runascmd.cpp", v4, v8, v10, v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\runascmd.cpp",
        CanonicalCommand,
        v8,
        v10,
        v11);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
    }
  }
  return v4;
}
