/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z @ 0x69974C64 (-BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x69A97926 (BindCtx_RegisterUIWindow_1.c)
 *     ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923 (-IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B46FD0 (-_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetUrl@CShellUrl@@AAEJPBGK@Z @ 0x69B46FF8 (-_SetUrl@CShellUrl@@AAEJPBGK@Z.c)
 */

HRESULT __thiscall CShellUrl::_ParseURLFromOutsideSource(
        int this,
        DWORD a2,
        char a3,
        IBindCtx *a4,
        char *pszUrl,
        DWORD *a6,
        int a7)
{
  HRESULT CanContinue; // esi
  IBindCtx *v9; // ecx
  int v10; // edx
  unsigned int v12; // [esp-Ch] [ebp-34h]
  unsigned __int16 *v13; // [esp-8h] [ebp-30h]
  int *v14; // [esp-4h] [ebp-2Ch]
  int *v15; // [esp+0h] [ebp-28h]
  unsigned int v16; // [esp+0h] [ebp-28h]
  struct ISearchContext *v17; // [esp+4h] [ebp-24h]
  struct IBindCtx **v18; // [esp+4h] [ebp-24h]
  IBindCtx *v19; // [esp+10h] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-14h] BYREF
  DWORD *pcchCanonicalized; // [esp+18h] [ebp-10h] BYREF
  const wchar_t *v22; // [esp+1Ch] [ebp-Ch] BYREF
  IBindCtx *pbc; // [esp+20h] [ebp-8h] BYREF

  pbc = a4;
  pcchCanonicalized = a6;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a2, (const WCHAR *)pbc, *pcchCanonicalized, pszUrl, v12, v13, v14, v15, v17);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW((PCWSTR)pszUrl, (PWSTR)pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)this, (LPCWSTR)pszUrl, 2u);
        Str_SetPtrW((LPWSTR *)(this + 12), (LPCWSTR)pszUrl);
        v9 = 0;
        v19 = 0;
        if ( (a3 & 1) != 0 )
        {
          v22 = L"Parse Prefer Folder Browsing";
          pbc = 0;
          BindCtx_RegisterObjectParams((int)&v22, 0, (struct IBindCtx *)1, (CThreadBindCtx **)&v19, v16, v18);
          v9 = v19;
        }
        v10 = *(_DWORD *)(this + 48);
        pcchCanonicalized = 0;
        BindCtx_RegisterUIWindow_1(v9, v10, (LPBC *)&pcchCanonicalized);
        CanContinue = SHParseDisplayName((PCWSTR)pszUrl, (IBindCtx *)pcchCanonicalized, &ppidl, 0, 0);
        if ( CanContinue >= 0 )
          goto LABEL_10;
        if ( (a3 & 2) != 0 )
        {
          BindCtx_RegisterUIWindow_1(0, *(_DWORD *)(this + 48), &pbc);
          CanContinue = SHParseDisplayName((PCWSTR)pszUrl, pbc, &ppidl, 0, 0);
          SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
        }
        if ( CanContinue >= 0 )
        {
LABEL_10:
          CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          CoTaskMemFree(ppidl);
        }
        SafeRelease<IBindCtx>((CThreadBindCtx **)&v19);
        SafeRelease<IBindCtx>((CThreadBindCtx **)&pcchCanonicalized);
      }
    }
  }
  return CanContinue;
}
