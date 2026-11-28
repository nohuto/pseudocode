/*
 * XREFs of ?Exec@CExplorerBrowser@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698FEBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z @ 0x698FFD70 (-FindConnectionPoint@CExplorerBrowser@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ @ 0x699037D6 (-_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::Exec(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v6; // ebx
  const struct _GUID *v8; // [esp+0h] [ebp-40h]
  const struct _GUID *v9; // [esp+0h] [ebp-40h]
  const struct _GUID *v10; // [esp+4h] [ebp-3Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-3Ch]
  struct IConnectionPoint *v12; // [esp+14h] [ebp-2Ch] BYREF
  _BYTE v13[16]; // [esp+18h] [ebp-28h] BYREF
  _BYTE v14[20]; // [esp+28h] [ebp-18h] BYREF

  v6 = -2147221248;
  if ( a2 )
  {
    if ( IsEqualGUID(v8, v10) )
    {
      if ( a3 == 73 )
      {
        if ( CExplorerBrowser::FindConnectionPoint(
               (CExplorerBrowser *)((char *)this - 24),
               &DIID_DWebBrowserEvents2,
               &v12) >= 0 )
        {
          IConnectionPoint_SimpleInvoke(v12, 281, 0);
          ((void (__thiscall *)(ULONG (__stdcall *)(IConnectionPoint *), struct IConnectionPoint *))v12->lpVtbl->Release)(
            v12->lpVtbl->Release,
            v12);
        }
      }
      else if ( a3 == 94 )
      {
        CExplorerBrowser::_NavigateNotifySuccess((CExplorerBrowser *)((char *)this - 96));
      }
    }
    else if ( IsEqualGUID(v9, v11) && a3 == 16 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
      if ( CExplorerBrowser::FindConnectionPoint(
             (CExplorerBrowser *)((char *)this - 24),
             &DIID_DWebBrowserEvents2,
             &v12) >= 0
        && !_SHPackDispParams(v13, v14, 1, 8, a5->lVal) )
      {
        v6 = IConnectionPoint_SimpleInvoke(v12, 224, v13);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    }
  }
  return v6;
}
