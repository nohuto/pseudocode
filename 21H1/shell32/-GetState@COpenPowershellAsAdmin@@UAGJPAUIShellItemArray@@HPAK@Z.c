/*
 * XREFs of ?GetState@COpenPowershellAsAdmin@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B5A1A0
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
 */

void *__stdcall COpenPowershellAsAdmin::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  void *CanonicalCommand; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  unsigned int v7; // [esp+0h] [ebp-28h]
  void **v8; // [esp+4h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  IUnknown *punk[5]; // [esp+14h] [ebp-14h] BYREF

  punk[0] = 0;
  *a4 = 1;
  punk[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
  CanonicalCommand = (void *)GetCanonicalCommand(
                               (int)&_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                               (int)L"Windows.v2.Powershell",
                               (const unsigned __int16 *)punk,
                               v6,
                               v8);
  if ( (int)CanonicalCommand < 0
    || (IUnknown_SetSite(punk[0], *(this - 1)),
        CanonicalCommand = (void *)((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, int, unsigned int *))punk[0]->__vftable[2].AddRef)(
                                     punk[0]->__vftable[2].AddRef,
                                     punk[0],
                                     a2,
                                     a3,
                                     a4),
        IUnknown_SetSite(punk[0], 0),
        (int)CanonicalCommand < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\runascmd.cpp",
      CanonicalCommand,
      v7,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)punk);
  return CanonicalCommand;
}
