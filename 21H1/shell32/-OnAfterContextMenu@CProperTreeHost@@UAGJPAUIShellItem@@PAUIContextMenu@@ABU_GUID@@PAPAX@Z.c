/*
 * XREFs of ?OnAfterContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@PAUIContextMenu@@ABU_GUID@@PAPAX@Z @ 0x69BF5500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CProperTreeHost::OnAfterContextMenu(
        IUnknown **this,
        struct IShellItem *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  void *v5; // eax
  int v6; // edi
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // esi
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  int v13; // [esp+10h] [ebp-20h] BYREF
  void *ppvOut; // [esp+14h] [ebp-1Ch] BYREF
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  void *v16[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  ppvOut = 0;
  *a5 = 0;
  v17 = 0;
  if ( a2
    && IUnknown_QueryService(this[16], &IID_IFilePickerInternal, &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    v5 = (void *)SHGetKnownFolderItem(
                   &FOLDERID_AppsFolder,
                   KF_FLAG_DEFAULT,
                   0,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppv);
    v6 = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v5,
        v10,
        v11,
        v12);
LABEL_11:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      goto LABEL_14;
    }
    v16[0] = 0;
    LOBYTE(v17) = 2;
    GetParent = a2->lpVtbl->GetParent;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
    v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, void **))GetParent)(
           GetParent,
           a2,
           v16);
    if ( v6 < 0
      || (v6 = (*(int (__thiscall **)(_DWORD, void *, void *, int, int *))(*(_DWORD *)v16[0] + 28))(
                 *(_DWORD *)(*(_DWORD *)v16[0] + 28),
                 v16[0],
                 ppv,
                 0x10000000,
                 &v13),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        (void *)v6,
        v10,
        v11,
        v12);
LABEL_10:
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
      goto LABEL_11;
    }
    if ( !v13 )
    {
      v6 = -2147024891;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v16);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  }
  v6 = -2147467263;
LABEL_14:
  v17 = -1;
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v6;
}
