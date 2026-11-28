/*
 * XREFs of ?GetRealLocations@CMergedFolder@@UAGJPAPAUIShellItemArray@@@Z @ 0x69B63BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?CreateShellItemArrayFromAliasNamespaces@@YGJIPAPAUIShellFolder@@PAPAUIShellItemArray@@@Z @ 0x69A5CD65 (-CreateShellItemArrayFromAliasNamespaces@@YGJIPAPAUIShellFolder@@PAPAUIShellItemArray@@@Z.c)
 */

int __stdcall CMergedFolder::GetRealLocations(CMergedFolder *this, struct IShellItemArray **a2)
{
  int ShellItemArrayFromAliasNamespaces; // edi
  int *v3; // eax
  int v4; // eax
  int *v5; // esi
  int i; // edi
  struct _DPA *v7; // eax
  int v8; // ecx
  void **Ptr; // eax
  _DWORD *v10; // eax
  INT_PTR v12; // [esp-4h] [ebp-28h]
  struct IShellItemArray **v13; // [esp+4h] [ebp-20h]
  HDPA v14[4]; // [esp+14h] [ebp-10h] BYREF

  ShellItemArrayFromAliasNamespaces = -2147467259;
  *a2 = 0;
  if ( *((_DWORD *)this + 2) && !*((_DWORD *)this + 11) )
  {
    v14[3] = 0;
    v3 = (int *)*((_DWORD *)this + 3);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    v5 = (int *)DPA_Create(v4);
    v14[0] = (HDPA)v5;
    if ( v5 )
    {
      for ( i = 0; ; ++i )
      {
        v7 = (struct _DPA *)*((_DWORD *)this + 3);
        v8 = v7 ? *(_DWORD *)v7 : 0;
        if ( i >= v8 )
          break;
        if ( v7 )
        {
          LODWORD(v12) = i;
          Ptr = (void **)g_pfn_DPA_GetPtr(v7, v12);
        }
        else
        {
          Ptr = 0;
        }
        if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v14, *Ptr, v8) >= 0 )
        {
          if ( *((_DWORD *)this + 3) )
          {
            LODWORD(v12) = i;
            v10 = g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v12);
          }
          else
          {
            v10 = 0;
          }
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v10 + 4))(*(_DWORD *)(*(_DWORD *)*v10 + 4), *v10);
        }
      }
      ShellItemArrayFromAliasNamespaces = (int)CreateShellItemArrayFromAliasNamespaces(
                                                 v5[1],
                                                 *v5,
                                                 a2,
                                                 (struct IShellFolder **)HIDWORD(v12),
                                                 v13);
      DPA_DestroyCallback(
        (HDPA)v5,
        CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
        0);
      v14[0] = 0;
    }
    else
    {
      return -2147024882;
    }
  }
  return ShellItemArrayFromAliasNamespaces;
}
