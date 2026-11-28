/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIUnknown@@@Z @ 0x100B0F07
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIShellLinkW@@@Z @ 0x100B22D5 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem@235@PAPAUIShellLinkW@@@Z @ 0x102ABAFE (-CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIJumpListItem.c)
 */

int __thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellObjectFromJumpListItem(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IUnknown **a3)
{
  void *v4; // eax
  void *ShellLinkSeparator; // esi
  int *v6; // ecx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v8; // ecx
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12; // [esp+10h] [ebp-18h] BYREF
  struct IShellLinkW *v13; // [esp+14h] [ebp-14h] BYREF
  struct IShellLinkW *v14[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_DWORD *)a2 + 24))(
                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                 a2,
                 &v12);
  ShellLinkSeparator = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v4,
      v9,
      v10,
      v11);
    return (int)ShellLinkSeparator;
  }
  if ( !v12 )
  {
    v13 = 0;
    v15 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    ShellLinkSeparator = (void *)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(
                                   this,
                                   a2,
                                   &v13);
    if ( (int)ShellLinkSeparator < 0
      || (ShellLinkSeparator = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, const IID *const, void **), struct IShellLinkW *, GUID *, struct IUnknown **))v13->lpVtbl->QueryInterface)(
                                         v13->lpVtbl->QueryInterface,
                                         v13,
                                         &_GUID_00000000_0000_0000_c000_000000000046,
                                         a3),
          (int)ShellLinkSeparator < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        ShellLinkSeparator,
        v9,
        v10,
        v11);
    }
    v6 = (int *)&v13;
LABEL_6:
    v15 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
    return (int)ShellLinkSeparator;
  }
  if ( v12 == 1 )
  {
    v14[0] = 0;
    v15 = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
    ShellLinkSeparator = (void *)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(
                                   v8,
                                   a2,
                                   v14);
    if ( (int)ShellLinkSeparator < 0
      || (ShellLinkSeparator = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, const IID *const, void **), struct IShellLinkW *, GUID *, struct IUnknown **))v14[0]->lpVtbl->QueryInterface)(
                                         v14[0]->lpVtbl->QueryInterface,
                                         v14[0],
                                         &_GUID_00000000_0000_0000_c000_000000000046,
                                         a3),
          (int)ShellLinkSeparator < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        ShellLinkSeparator,
        v9,
        v10,
        v11);
    }
    v6 = (int *)v14;
    goto LABEL_6;
  }
  return -2147467263;
}
