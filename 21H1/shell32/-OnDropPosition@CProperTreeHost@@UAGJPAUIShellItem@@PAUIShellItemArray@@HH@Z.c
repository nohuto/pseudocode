/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF5A30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z @ 0x69BF4C08 (-FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z.c)
 *     ?GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStream@@@Z @ 0x69BF4E5D (-GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStrea.c)
 *     ?IsValidDropPosition@CProperTreeHost@@ABE_NHHH@Z @ 0x69BF5311 (-IsValidDropPosition@CProperTreeHost@@ABE_NHHH@Z.c)
 */

int __stdcall CProperTreeHost::OnDropPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        int a4,
        int a5)
{
  int FirstUnpinnedPosition; // esi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // esi
  CProperTreeHost *v7; // ecx
  int v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  int v13; // [esp+10h] [ebp-20h] BYREF
  unsigned int v14; // [esp+14h] [ebp-1Ch] BYREF
  unsigned int v15; // [esp+18h] [ebp-18h] BYREF
  void *v16[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  FirstUnpinnedPosition = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
                            a3->lpVtbl->GetCount,
                            a3,
                            &v14);
  if ( FirstUnpinnedPosition < 0 )
    goto LABEL_2;
  if ( v14 == 1 )
  {
    v15 = 0;
    v17 = 0;
    GetItemAt = a3->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v15);
    FirstUnpinnedPosition = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, unsigned int *))GetItemAt)(
                              GetItemAt,
                              a3,
                              0,
                              &v15);
    if ( FirstUnpinnedPosition >= 0 )
    {
      FirstUnpinnedPosition = (int)CProperTreeHost::FindFirstUnpinnedPosition(
                                     (CProperTreeHost *)((char *)this - 228),
                                     &v13);
      if ( FirstUnpinnedPosition >= 0 )
      {
        if ( CProperTreeHost::IsValidDropPosition(v7, v13, a4, a5) )
        {
          v16[0] = 0;
          LOBYTE(v17) = 1;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
          FirstUnpinnedPosition = GetInitializedDestinationList(0, v16, v8);
          if ( FirstUnpinnedPosition >= 0
            && (FirstUnpinnedPosition = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v16[0] + 28))(
                                          *(_DWORD *)(*(_DWORD *)v16[0] + 28),
                                          v16[0],
                                          v15,
                                          a4),
                FirstUnpinnedPosition >= 0) )
          {
            FirstUnpinnedPosition = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
              (void *)FirstUnpinnedPosition,
              v10,
              v11,
              v12);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v16);
          goto LABEL_15;
        }
        FirstUnpinnedPosition = -2147024809;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)FirstUnpinnedPosition,
      v10,
      v11,
      v12);
LABEL_15:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v15);
    return FirstUnpinnedPosition;
  }
  FirstUnpinnedPosition = -2147418113;
LABEL_2:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
    (void *)FirstUnpinnedPosition,
    v10,
    v11,
    v12);
  return FirstUnpinnedPosition;
}
