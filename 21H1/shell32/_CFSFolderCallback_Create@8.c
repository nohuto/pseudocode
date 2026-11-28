/*
 * XREFs of _CFSFolderCallback_Create@8 @ 0x698ED664
 * Callers:
 *     _SHELL32_CFSFolderCallback_Create@8 @ 0x698ED650 (_SHELL32_CFSFolderCallback_Create@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CFSFolderViewCB@@QAE@PAUIFSFolderPriv@@@Z @ 0x698ED70B (--0CFSFolderViewCB@@QAE@PAUIFSFolderPriv@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __fastcall CFSFolderCallback_Create(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, struct IFSFolderPriv **),
        CFSFolderViewCB **a2)
{
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, struct IFSFolderPriv **); // esi
  int v5; // esi
  CFSFolderViewCB *v6; // eax
  CFSFolderViewCB *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  struct IFSFolderPriv *v12; // [esp+Ch] [ebp-8h] BYREF

  v12 = 0;
  *a2 = 0;
  v4 = **a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  v5 = v4(v4, a1, &_GUID_127f6acb_7e78_4368_83a4_ed1de72baca6, &v12);
  if ( v5 >= 0 )
  {
    v6 = (CFSFolderViewCB *)operator new(0x30u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
      v7 = CFSFolderViewCB::CFSFolderViewCB(v6, v12);
    else
      v7 = 0;
    *a2 = v7;
    if ( v7 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v5 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\fstree.cpp", (void *)v5, v9, v10, v11);
LABEL_9:
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v12);
  return v5;
}
