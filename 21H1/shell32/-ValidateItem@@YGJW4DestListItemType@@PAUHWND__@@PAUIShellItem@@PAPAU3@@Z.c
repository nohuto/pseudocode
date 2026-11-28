/*
 * XREFs of ?ValidateItem@@YGJW4DestListItemType@@PAUHWND__@@PAUIShellItem@@PAPAU3@@Z @ 0x69C74286
 * Callers:
 *     ?_EnsureDestination@CCopyMoveToItem@@AAEJPAUHWND__@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C74692 (-_EnsureDestination@CCopyMoveToItem@@AAEJPAUHWND__@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStream@@@Z @ 0x69BF4E5D (-GetInitializedDestinationList@@YGJW4DestListItemType@@PAPAUIAutomaticDestinationList@@PAUIStrea.c)
 */

void *__fastcall ValidateItem(int a1, int a2, void *a3, int *a4)
{
  int v4; // ecx
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, int, void *, GUID *, int *); // edi
  void *v7; // edi
  int v9; // eax
  unsigned int v10; // [esp+0h] [ebp-34h]
  const char *v11; // [esp+4h] [ebp-30h]
  int v12; // [esp+8h] [ebp-2Ch]
  _BYTE v14[4]; // [esp+18h] [ebp-1Ch] BYREF
  void *v15; // [esp+1Ch] [ebp-18h] BYREF
  int v16[4]; // [esp+20h] [ebp-14h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  *a4 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)a3 + 24))(
         *(_DWORD *)(*(_DWORD *)a3 + 24),
         a3,
         0x1000000,
         v14) < 0 )
  {
    v15 = 0;
    v17 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
    if ( GetInitializedDestinationList(0, &v15, v4) >= 0 )
    {
      v16[0] = 0;
      LOBYTE(v17) = 1;
      v5 = v15;
      v6 = *(int (__thiscall **)(_DWORD, void *, int, int, void *, GUID *, int *))(*(_DWORD *)v15 + 48);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(v16);
      v7 = (void *)v6(v6, v5, a2, 512, a3, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v16);
      if ( v7 == (void *)-2144927485 )
        (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v5 + 36))(*(_DWORD *)(*(_DWORD *)v5 + 36), v5, a3);
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
          v7,
          v10,
          v11,
          v12);
        Microsoft::WRL::ComPtr<IItem>::InternalRelease(v16);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
        return v7;
      }
      v9 = v16[0];
      v16[0] = 0;
      *a4 = v9;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(v16);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  }
  else
  {
    *a4 = (int)a3;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  }
  return 0;
}
