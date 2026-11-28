/*
 * XREFs of ?CLocationFolderUI_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69CA381A
 * Callers:
 *     _SHELL32_CLocationFolderUI_CreateInstance@16 @ 0x69AD4480 (_SHELL32_CLocationFolderUI_CreateInstance@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Z @ 0x69CA3721 (--$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellIt.c)
 */

void *__userpurge CLocationFolderUI_CreateInstance@<eax>(
        struct IShellItem *a1@<edx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IShellItem *a4,
        const struct _GUID *a5,
        void **a6)
{
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  const struct _ITEMIDLIST_ABSOLUTE *v11; // [esp+Ch] [ebp-10h] BYREF
  struct IShellItem *v12; // [esp+10h] [ebp-Ch] BYREF
  void *v13; // [esp+14h] [ebp-8h] BYREF

  v13 = 0;
  v11 = a2;
  v12 = a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CLocationFolderUI,IShellFolder,_ITEMIDLIST_ABSOLUTE const * &,IShellItem * &>(
                 &v13,
                 &v11,
                 &v12);
  if ( (int)v6 >= 0
    && (v6 = (void *)(**(int (__thiscall ***)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *, struct IShellItem *))v13)(
                       **(_DWORD **)v13,
                       v13,
                       a3,
                       a4),
        (int)v6 >= 0) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\library_desktop\\locationfolder_ui.cpp",
      v6,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  return v6;
}
