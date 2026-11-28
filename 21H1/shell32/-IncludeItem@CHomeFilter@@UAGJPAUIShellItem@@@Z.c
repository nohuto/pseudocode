/*
 * XREFs of ?IncludeItem@CHomeFilter@@UAGJPAUIShellItem@@@Z @ 0x698E2CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33 (-IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CHomeFilter::IncludeItem(CHomeFilter *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // esi
  void *v3; // eax
  int v4; // esi
  struct IShellItem *v6; // [esp+0h] [ebp-28h]
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  _BYTE v10[4]; // [esp+10h] [ebp-18h] BYREF
  void *v11[5]; // [esp+14h] [ebp-14h] BYREF

  if ( !IsFolderNotStreamItem(v6) )
    return 1;
  v11[0] = 0;
  v11[4] = 0;
  GetParent = a2->lpVtbl->GetParent;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v11);
  v3 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, void **))GetParent)(
                 GetParent,
                 a2,
                 v11);
  v4 = (int)v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v3, v7, v8, v9);
  else
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _BYTE *))(*(_DWORD *)v11[0] + 28))(
           *(_DWORD *)(*(_DWORD *)v11[0] + 28),
           v11[0],
           *((_DWORD *)this + 3),
           0x10000000,
           v10);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v11);
  return v4;
}
