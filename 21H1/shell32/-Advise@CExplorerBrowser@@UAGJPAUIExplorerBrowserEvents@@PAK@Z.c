/*
 * XREFs of ?Advise@CExplorerBrowser@@UAGJPAUIExplorerBrowserEvents@@PAK@Z @ 0x698F2B90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIExplorerBrowserEvents@@V?$CTContainer_PolicyUnOwned@UIExplorerBrowserEvents@@@@@@QAEJPAUIExplorerBrowserEvents@@PAH@Z @ 0x698AA4F3 (-AppendPtr@-$CDPA_Base@UIExplorerBrowserEvents@@V-$CTContainer_PolicyUnOwned@UIExplorerBrowserEv.c)
 *     _DPA_SetPtr@12 @ 0x698F8400 (_DPA_SetPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CExplorerBrowser::Advise(CExplorerBrowser *this, struct IExplorerBrowserEvents *p, unsigned int *a3)
{
  HDPA *v3; // esi
  int appended; // edi
  HDPA v5; // eax
  int v6; // eax
  int i; // ebx
  struct _DPA *v9; // eax
  int v10; // ecx
  INT_PTR v11; // [esp-4h] [ebp-14h]
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v3 = (HDPA *)((char *)this + 236);
  appended = 0;
  *a3 = 0;
  if ( *((_DWORD *)this + 59) )
  {
    for ( i = 0; ; ++i )
    {
      v9 = *v3;
      v10 = *v3 ? *(_DWORD *)v9 : 0;
      if ( i >= v10 )
        break;
      LODWORD(v11) = i;
      if ( !g_pfn_DPA_GetPtr(v9, v11) )
      {
        if ( DPA_SetPtr(*v3, i, p) )
        {
          ((void (__thiscall *)(ULONG (__stdcall *)(IExplorerBrowserEvents *), struct IExplorerBrowserEvents *))p->lpVtbl->AddRef)(
            p->lpVtbl->AddRef,
            p);
          v6 = i + 1;
          goto LABEL_5;
        }
        break;
      }
    }
    if ( *v3 )
      goto LABEL_3;
  }
  v5 = DPA_Create(5);
  *v3 = v5;
  if ( !v5 )
    return -2147024882;
LABEL_3:
  appended = CDPA_Base<IExplorerBrowserEvents,CTContainer_PolicyUnOwned<IExplorerBrowserEvents>>::AppendPtr(v3, p, &v12);
  if ( appended >= 0 )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(IExplorerBrowserEvents *), struct IExplorerBrowserEvents *))p->lpVtbl->AddRef)(
      p->lpVtbl->AddRef,
      p);
    v6 = v12 + 1;
LABEL_5:
    *a3 = v6;
  }
  return appended;
}
