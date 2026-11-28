/*
 * XREFs of ?DataModelItemToIdList@IconLayoutEngine@@AAEJ_NABUIconGridItem@@PAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x699A70BC
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetFileAttributesW@ShellBindContextHelper@wil@@QAEJK@Z @ 0x699A7448 (-SetFileAttributesW@ShellBindContextHelper@wil@@QAEJK@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z @ 0x69AD9B5D (--0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 */

void *__thiscall IconLayoutEngine::DataModelItemToIdList(
        IconLayoutEngine *this,
        bool a2,
        const struct IconGridItem *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, LPBC, _DWORD, _DWORD, struct _ITEMIDLIST_RELATIVE **, _DWORD); // ecx
  struct IBindCtx *v8; // [esp+0h] [ebp-30h]
  unsigned int v9; // [esp+4h] [ebp-2Ch]
  const char *v10; // [esp+8h] [ebp-28h]
  int v11; // [esp+Ch] [ebp-24h]
  LPBC ppbc[5]; // [esp+1Ch] [ebp-14h] BYREF

  wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, v8);
  ppbc[4] = 0;
  if ( a2
    && (*((_DWORD *)a3 + 4) & 1) != 0
    && ((v5 = (void *)wil::ShellBindContextHelper::SetFileAttributesW(
                        (wil::ShellBindContextHelper *)ppbc,
                        (*((_DWORD *)a3 + 4) & 2) != 0 ? 16 : 128),
         (int)v5 < 0)
     || (*((_BYTE *)a3 + 16) & 4) != 0
     && (v5 = (void *)wil::ShellBindContextHelper::SetNamedBoolean(
                        (wil::ShellBindContextHelper *)ppbc,
                        L"ParseAsCommonItem"),
         (int)v5 < 0))
    || (v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, LPBC, _DWORD, _DWORD, struct _ITEMIDLIST_RELATIVE **, _DWORD))(**((_DWORD **)this + 29) + 12),
        v5 = (void *)v6(v6, *((_DWORD *)this + 29), 0, ppbc[0], *((_DWORD *)a3 + 3), 0, a4, 0),
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      v5,
      v9,
      v10,
      v11);
  }
  else
  {
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
  return v5;
}
