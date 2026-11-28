/*
 * XREFs of ?GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStream@@@Z @ 0x69BF4E5D
 * Callers:
 *     ?OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z @ 0x69BF5870 (-OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF5A30 (-OnDropPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QAEJPAUIObjectCollection@@@Z @ 0x69BF6019 (-PersistItemsInOrder@CAutoDestItemsList@@QAEJPAUIObjectCollection@@@Z.c)
 *     ?Refresh@CAutoDestItemsList@@QAEJABV?$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wistd@@@Z @ 0x69C7408D (-Refresh@CAutoDestItemsList@@QAEJABV-$function@$$A6GJPAUIShellItem2@@W4DESTLISTTYPE@@PA_N@Z@wist.c)
 *     ?ValidateItem@@YGJW4DestListItemType@@PAUHWND__@@PAUIShellItem@@PAPAU3@@Z @ 0x69C74286 (-ValidateItem@@YGJW4DestListItemType@@PAUHWND__@@PAUIShellItem@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall GetInitializedDestinationList(int a1, _DWORD *a2, int a3)
{
  HRESULT v5; // esi
  LPVOID v6; // eax
  size_t v8; // [esp-Ch] [ebp-440h]
  size_t v9; // [esp-4h] [ebp-438h]
  const char *v10; // [esp+4h] [ebp-430h]
  int v11; // [esp+8h] [ebp-42Ch]
  LPVOID ppv; // [esp+10h] [ebp-424h] BYREF
  WCHAR Buffer[260]; // [esp+14h] [ebp-420h] BYREF
  WCHAR pszPathOut[266]; // [esp+21Ch] [ebp-218h] BYREF
  int v15; // [esp+430h] [ebp-4h]

  *a2 = 0;
  ppv = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v5 = CoCreateInstance(&CLSID_AutomaticDestinationList, 0, 1u, &_GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &ppv);
  if ( v5 < 0 )
    goto LABEL_10;
  LODWORD(v9) = 520;
  memset(pszPathOut, 0, v9);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    HIDWORD(v8) = Buffer;
    LODWORD(v8) = 260;
    PathCchCombine(pszPathOut, v8, L"explorer.exe", (PCWSTR)HIDWORD(v9));
  }
  if ( !a1 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, WCHAR *, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           L"Microsoft.Windows.Explorer",
           pszPathOut,
           0);
    if ( v5 < 0 )
      goto LABEL_10;
LABEL_11:
    v6 = ppv;
    ppv = 0;
    v5 = 0;
    *a2 = v6;
    goto LABEL_12;
  }
  if ( a1 == 1 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, WCHAR *, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           L"Microsoft.Windows.Explorer_RecentFiles",
           pszPathOut,
           0);
    if ( v5 < 0 )
      goto LABEL_10;
    goto LABEL_11;
  }
  v5 = -2147024809;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (void *)v5,
    HIDWORD(v9),
    v10,
    v11);
LABEL_12:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v5;
}
