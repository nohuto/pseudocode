/*
 * XREFs of ?QueryContextMenu@CEncryptionContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69B47A40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?QueryContextMenu@CContextMenuExtensionImpl@@UAGJPAUHMENU__@@IIII@Z @ 0x69A76B80 (-QueryContextMenu@CContextMenuExtensionImpl@@UAGJPAUHMENU__@@IIII@Z.c)
 */

int __stdcall CEncryptionContextMenu::QueryContextMenu(
        CEncryptionContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT a5,
        unsigned int a6)
{
  int ContextMenu; // ebx
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, _DWORD, void **); // edi
  int v10; // [esp+14h] [ebp-20h] BYREF
  void *ppvOut; // [esp+18h] [ebp-1Ch] BYREF
  void *v12; // [esp+1Ch] [ebp-18h] BYREF
  void *v13[4]; // [esp+20h] [ebp-14h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  ContextMenu = 0;
  if ( (a6 & 1) == 0 && *((_BYTE *)this + 45) )
  {
    ppvOut = 0;
    v14 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 3),
           &IID_IShellLinkW,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           &ppvOut) < 0 )
    {
      ContextMenu = CContextMenuExtensionImpl::QueryContextMenu(this, a2, a3, a4, a5, a6);
      if ( *((_DWORD *)this + 7) == 1 )
      {
        if ( *((_BYTE *)this + 45) )
        {
          v12 = 0;
          v13[0] = 0;
          LOBYTE(v14) = 2;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v12);
          if ( STORAGE_SHCreateShellItemArrayFromDataObject(
                 *((IDataObject **)this + 12),
                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 &v12) >= 0 )
          {
            v7 = v12;
            v8 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v12 + 32);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
            if ( v8(v8, v7, 0, v13) >= 0 )
            {
              v10 = 0;
              if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v13[0] + 24))(
                     *(_DWORD *)(*(_DWORD *)v13[0] + 24),
                     v13[0],
                     0x2000,
                     &v10) >= 0 )
                DeleteMenu(a2, a4 + ((v10 & 0x2000) == 0), 0);
            }
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v12);
        }
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
  }
  return ContextMenu;
}
