/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAUIItemStore@@PAH@Z @ 0x698A7A89
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z @ 0x698A79E6 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AAEJPAUIShellFolder@@PAH@Z.c)
 * Callees:
 *     _FilterOnAttributes@12 @ 0x698A7C03 (_FilterOnAttributes@12.c)
 *     ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40 (-ShouldContinue@CRunnableTask@@QAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        struct IItemStore *a3,
        int *a4)
{
  int ShouldContinue; // edi
  signed int v5; // ebx
  CRunnableTask *v6; // esi
  int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  unsigned int *v10; // [esp+4h] [ebp-38h]
  struct IShellFolder v11; // [esp+18h] [ebp-24h] BYREF
  CRunnableTask *v12; // [esp+1Ch] [ebp-20h]
  void *v13; // [esp+20h] [ebp-1Ch] BYREF
  void *p; // [esp+24h] [ebp-18h] BYREF
  unsigned int v15[2]; // [esp+28h] [ebp-14h] BYREF
  unsigned int v16; // [esp+30h] [ebp-Ch] BYREF

  v12 = this;
  ShouldContinue = (*(int (__thiscall **)(_DWORD, struct IItemStore *, struct IShellFolder *, _DWORD, int, int, GUID *, void **))(*(_DWORD *)a3 + 36))(
                     *(_DWORD *)(*(_DWORD *)a3 + 36),
                     a3,
                     a2,
                     0,
                     3,
                     1,
                     &_GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                     &v13);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 12))(
                       *(_DWORD *)(*(_DWORD *)v13 + 12),
                       v13,
                       &v16);
    if ( ShouldContinue >= 0 )
    {
      v5 = 0;
      do
      {
        if ( v5 >= (int)v16 || *((_DWORD *)v12 + 15) && *a4 )
          break;
        ShouldContinue = CRunnableTask::ShouldContinue(v12);
        if ( ShouldContinue >= 0 )
        {
          ShouldContinue = (*(int (__thiscall **)(_DWORD, void *, signed int, unsigned int *))(*(_DWORD *)v13 + 16))(
                             *(_DWORD *)(*(_DWORD *)v13 + 16),
                             v13,
                             v5,
                             v15);
          if ( ShouldContinue >= 0 )
          {
            ShouldContinue = (*(int (__thiscall **)(_DWORD, struct IItemStore *, unsigned int *, void **))(*(_DWORD *)a3 + 16))(
                               *(_DWORD *)(*(_DWORD *)a3 + 16),
                               a3,
                               v15,
                               &p);
            if ( ShouldContinue >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 12))(*(_DWORD *)(*(_DWORD *)p + 12), p);
              v11.lpVtbl = 0;
              _GetAttributesFromFolderAndIDList(
                &v11,
                (const struct _ITEMIDLIST_RELATIVE *)0x20480000,
                (struct IBindCtx *)&v11,
                v9,
                v10);
              v6 = v12;
              if ( FilterOnAttributes(1) )
              {
                *a4 = 1;
                if ( !*((_DWORD *)v6 + 15) )
                {
                  ShouldContinue = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(p, v7);
                  if ( ShouldContinue >= 0 )
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
                }
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
            }
          }
        }
        ++v5;
      }
      while ( ShouldContinue >= 0 );
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return ShouldContinue;
}
