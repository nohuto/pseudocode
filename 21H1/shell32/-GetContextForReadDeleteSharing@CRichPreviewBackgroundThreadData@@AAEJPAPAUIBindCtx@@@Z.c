/*
 * XREFs of ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z @ 0x69C64172
 * Callers:
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AAEHPAUIShellItem@@PAUIInitializeWithStream@@K@Z @ 0x69C64F86 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AAEHPAUIShellItem@@PAUIInitializeWithSt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetMode@ShellBindContextHelper@wil@@QAEJK@Z @ 0x69966466 (-SetMode@ShellBindContextHelper@wil@@QAEJK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z @ 0x69AD9B5D (--0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 */

void *__thiscall CRichPreviewBackgroundThreadData::GetContextForReadDeleteSharing(
        struct IBindCtx *this,
        struct IBindCtx **a2)
{
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  int v6; // [esp+8h] [ebp-1Ch]
  LPBC ppbc[5]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  wil::ShellBindContextHelper::ShellBindContextHelper(ppbc, this);
  ppbc[4] = 0;
  v2 = (void *)wil::ShellBindContextHelper::SetMode((wil::ShellBindContextHelper *)ppbc, 0x20u);
  if ( (int)v2 >= 0
    && (v2 = (void *)wil::ShellBindContextHelper::SetNamedBoolean(
                       (wil::ShellBindContextHelper *)ppbc,
                       L"StreamAllowDeletes"),
        (int)v2 >= 0)
    && (v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPBC, GUID *, struct IBindCtx **))ppbc[0]->QueryInterface)(
                       ppbc[0]->QueryInterface,
                       ppbc[0],
                       &_GUID_0000000e_0000_0000_c000_000000000046,
                       a2),
        (int)v2 >= 0) )
  {
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\richpreviewthread.cpp", v2, v4, v5, v6);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppbc);
  return v2;
}
