/*
 * XREFs of ?OnDrop@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HKPAK@Z @ 0x69BF5870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z @ 0x69BF4C08 (-FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z.c)
 *     ?GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStream@@@Z @ 0x69BF4E5D (-GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStrea.c)
 */

void *__stdcall CProperTreeHost::OnDrop(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        int a4,
        unsigned int a5,
        unsigned int *a6)
{
  int FirstUnpinnedPosition; // esi
  int (__thiscall *v8)(_DWORD, _DWORD, struct IShellItem *, int, _BYTE *); // ecx
  int v9; // ecx
  void *InitializedDestinationList; // edi
  unsigned int v11; // ebx
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, unsigned int, unsigned int *); // edi
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  int v17; // [esp+10h] [ebp-28h] BYREF
  void *v18; // [esp+14h] [ebp-24h]
  _BYTE v19[4]; // [esp+18h] [ebp-20h] BYREF
  unsigned int v20; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v21; // [esp+20h] [ebp-18h] BYREF
  void *v22[4]; // [esp+24h] [ebp-14h] BYREF
  int v23; // [esp+34h] [ebp-4h]

  v22[0] = this;
  v18 = a3;
  FirstUnpinnedPosition = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 228));
  if ( FirstUnpinnedPosition < 0 )
    goto LABEL_2;
  if ( a2 )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, _BYTE *))(**((_DWORD **)this + 22) + 28);
    if ( v8(v8, *((_DWORD *)this + 22), a2, 0x10000000, v19) )
      return 0;
  }
  if ( a4 == -1 )
    return 0;
  FirstUnpinnedPosition = (int)CProperTreeHost::FindFirstUnpinnedPosition(
                                 (CProperTreeHost *)((char *)v22[0] - 228),
                                 &v17);
  if ( FirstUnpinnedPosition < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)FirstUnpinnedPosition,
      v14,
      v15,
      v16);
    return (void *)FirstUnpinnedPosition;
  }
  if ( a4 > v17 )
  {
    FirstUnpinnedPosition = -2147024809;
    goto LABEL_2;
  }
  v22[0] = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
  InitializedDestinationList = (void *)GetInitializedDestinationList(0, v22, v9);
  if ( (int)InitializedDestinationList >= 0
    && (InitializedDestinationList = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18 + 28))(
                                               *(_DWORD *)(*(_DWORD *)v18 + 28),
                                               v18,
                                               &v20),
        (int)InitializedDestinationList >= 0) )
  {
    v11 = 0;
    if ( v20 )
    {
      v12 = v22[0];
      do
      {
        v21 = 0;
        LOBYTE(v23) = 1;
        v13 = *(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v18 + 32);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
        InitializedDestinationList = (void *)v13(v13, v18, v11, &v21);
        if ( (int)InitializedDestinationList < 0
          || (InitializedDestinationList = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v12 + 28))(
                                                     *(_DWORD *)(*(_DWORD *)v12 + 28),
                                                     v12,
                                                     v21,
                                                     a4),
              (int)InitializedDestinationList < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
            InitializedDestinationList,
            v14,
            v15,
            v16);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
          goto LABEL_21;
        }
        LOBYTE(v23) = 0;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v21);
        ++v11;
      }
      while ( v11 < v20 );
      if ( v20 )
        SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0);
    }
    InitializedDestinationList = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      InitializedDestinationList,
      v14,
      v15,
      v16);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
  return InitializedDestinationList;
}
