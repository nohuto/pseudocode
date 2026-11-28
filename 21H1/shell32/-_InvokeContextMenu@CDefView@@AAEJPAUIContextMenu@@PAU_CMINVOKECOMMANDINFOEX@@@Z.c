/*
 * XREFs of ?_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69A4E265
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AAEJI@Z @ 0x69A4B7C7 (-_ExplorerCommand@CDefView@@AAEJI@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AAEXXZ @ 0x698F7390 (-_OnDelayedSelectionChange@CDefView@@AAEXXZ.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetWorkingDirectory@CDefView@@AAEJPAPAG@Z @ 0x69A4012A (-GetWorkingDirectory@CDefView@@AAEJPAPAG@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AAEXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x69A50F4C (-_ReportDevirtualizationSQMData@CDefView@@AAEXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 */

int __thiscall CDefView::_InvokeContextMenu(CDefView *this, struct IContextMenu *a2, struct _CMINVOKECOMMANDINFOEX *a3)
{
  unsigned __int16 **v4; // eax
  const WCHAR *v5; // eax
  PCWSTR v6; // edx
  PCWSTR v7; // esi
  __int16 v8; // cx
  DWORD fMask; // eax
  DWORD MessagePos; // eax
  int v11; // esi
  void (__stdcall *v13)(LPVOID); // [esp+14h] [ebp-124h] BYREF
  void *v14; // [esp+18h] [ebp-120h] BYREF
  PCWSTR pwszSrc; // [esp+1Ch] [ebp-11Ch] BYREF
  CHAR pszDst[276]; // [esp+20h] [ebp-118h] BYREF
  int v17; // [esp+134h] [ebp-4h]

  v14 = a2;
  v13 = 0;
  pwszSrc = 0;
  v17 = 0;
  v4 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pwszSrc);
  if ( CDefView::GetWorkingDirectory(this, v4) >= 0 )
  {
    v5 = pwszSrc;
    v6 = pwszSrc;
    a3->lpDirectoryW = pwszSrc;
    v7 = v6 + 1;
    do
      v8 = *v6++;
    while ( v8 != (_WORD)v13 );
    if ( (unsigned int)(v6 - v7) < 0x104 )
    {
      SHUnicodeToAnsi(v5, pszDst, 260);
      a3->lpDirectory = pszDst;
    }
    a3->fMask |= 0x4000u;
  }
  fMask = a3->fMask;
  if ( (fMask & 0x20000000) == 0 )
  {
    MessagePos = GetMessagePos();
    a3->ptInvoke.y = SHIWORD(MessagePos);
    a3->ptInvoke.x = (__int16)MessagePos;
    fMask = a3->fMask | 0x20000000;
  }
  a3->fMask = fMask | 0x100000;
  CDefView::_OnDelayedSelectionChange((HWND *)this);
  v11 = CDefView::_FireEvent(this, 202, 0);
  if ( v11 >= 0 )
    v11 = (*(int (__thiscall **)(_DWORD, void *, struct _CMINVOKECOMMANDINFOEX *))(*(_DWORD *)v14 + 16))(
            *(_DWORD *)(*(_DWORD *)v14 + 16),
            v14,
            a3);
  CDefView::_ReportDevirtualizationSQMData(this, 1);
  v17 = -1;
  if ( pwszSrc )
  {
    v14 = (void *)pwszSrc;
    v13 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  return v11;
}
