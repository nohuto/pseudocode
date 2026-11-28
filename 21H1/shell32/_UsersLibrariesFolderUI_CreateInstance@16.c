/*
 * XREFs of _UsersLibrariesFolderUI_CreateInstance@16 @ 0x69AEFB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemResources@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD3740 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemResour.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@123@ABU_GUID@@PAPAX@Z @ 0x69AEEC4D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@.c)
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YGJPAPAVCUsersLibrariesFolderUI@@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEECB7 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@.c)
 */

void *__stdcall UsersLibrariesFolderUI_CreateInstance(
        struct IShellFolder *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        _DWORD *a4)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  volatile signed __int32 *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  struct IShellFolder *v11; // [esp+8h] [ebp-10h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v12; // [esp+Ch] [ebp-Ch] BYREF
  void *v13; // [esp+10h] [ebp-8h] BYREF

  v13 = 0;
  v11 = a1;
  v12 = a2;
  *a4 = 0;
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
                 (CUsersLibrariesFolderUI **)&v13,
                 &v11,
                 &v12);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellFolder>>(
                   v13,
                   a4);
    v5 = v6;
    if ( (int)v6 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\userslibrariesfolder_ui.cpp",
        v6,
        v9,
        v10,
        (int)v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\userslibrariesfolder_ui.cpp",
      v4,
      v9,
      v10,
      (int)v11);
  }
  v7 = (volatile signed __int32 *)v13;
  if ( v13 )
  {
    v13 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemResources>::Release(v7);
  }
  return v5;
}
