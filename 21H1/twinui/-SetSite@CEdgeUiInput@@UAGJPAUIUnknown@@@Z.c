/*
 * XREFs of ?SetSite@CEdgeUiInput@@UAGJPAUIUnknown@@@Z @ 0x100FCBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FC95E (-EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AAEJXZ @ 0x100FCC7C (-_CreateInputWindow@CEdgeUiInput@@AAEJXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CEdgeUiInput::SetSite(IUnknown *punkSite, struct IUnknown *a2)
{
  bool v2; // bl
  bool v3; // al
  IUnknown **v5; // edi
  void *Instance; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]

  v2 = !punkSite[2].__vftable && a2;
  v3 = !a2 && punkSite[2].__vftable;
  if ( v2 || v3 )
  {
    if ( v3 )
    {
      if ( punkSite[18].__vftable )
      {
        DestroyWindow((HWND)punkSite[18].__vftable);
        punkSite[18].__vftable = 0;
        if ( punkSite[15].__vftable )
          IUnknown_SetSite((IUnknown *)punkSite[15].__vftable, 0);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(a2);
    if ( v2 )
    {
      CEdgeUiInput::_CreateInputWindow((CEdgeUiInput *)punkSite);
      if ( punkSite[17].__vftable < (IUnknown_vtbl *)4 )
      {
        v5 = (IUnknown **)&punkSite[15];
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&punkSite[15]);
        Instance = (void *)EdgeUiHint_CreateInstance(punkSite[17].__vftable, &punkSite[15].__vftable);
        if ( (int)Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
            Instance,
            v7,
            v8,
            v9);
        if ( *v5 )
          IUnknown_SetSite(*v5, punkSite);
      }
    }
  }
  return 0;
}
