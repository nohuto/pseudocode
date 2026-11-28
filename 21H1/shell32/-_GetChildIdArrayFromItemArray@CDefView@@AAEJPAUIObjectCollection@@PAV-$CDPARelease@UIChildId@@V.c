/*
 * XREFs of ?_GetChildIdArrayFromItemArray@CDefView@@AAEJPAUIObjectCollection@@PAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PAIPAPAPBU_ITEMID_CHILD@@@Z @ 0x69A4BF54
 * Callers:
 *     ?GetSelectedObjects@CDefView@@UAGJPAPAPBU_ITEMID_CHILD@@PAI@Z @ 0x69A3FB30 (-GetSelectedObjects@CDefView@@UAGJPAPAPBU_ITEMID_CHILD@@PAI@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z @ 0x69A4D495 (-_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 */

int __stdcall CDefView::_GetChildIdArrayFromItemArray(void *a1, HDPA *a2, unsigned int *a3, LPVOID *a4)
{
  int appended; // edi
  HDPA v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  unsigned int i; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  void **v14; // [esp+4h] [ebp-2Ch]
  LPVOID pv; // [esp+1Ch] [ebp-14h] BYREF
  void *v16; // [esp+20h] [ebp-10h] BYREF
  void *p; // [esp+24h] [ebp-Ch] BYREF
  int cItemGrow; // [esp+28h] [ebp-8h] BYREF

  *a4 = 0;
  *a3 = 0;
  appended = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)a1 + 12))(
               *(_DWORD *)(*(_DWORD *)a1 + 12),
               a1,
               &cItemGrow);
  if ( appended >= 0 && cItemGrow )
  {
    v5 = DPA_Create(cItemGrow);
    *a2 = v5;
    if ( !v5 )
      return -2147024882;
    v6 = cItemGrow;
    pv = 0;
    appended = ULongLongToULong(4LL * (unsigned int)cItemGrow, (unsigned int *)&v16);
    if ( appended >= 0 )
    {
      v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, v6, __PAIR64__(&pv, (unsigned int)v16), v13, v14);
      v6 = cItemGrow;
      appended = v7;
    }
    for ( i = 0; i < v6; ++i )
    {
      if ( appended < 0 )
        goto LABEL_22;
      v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)a1 + 16))(
             *(_DWORD *)(*(_DWORD *)a1 + 16),
             a1,
             i,
             &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v16);
      appended = v9;
      if ( v9 < 0 )
      {
        if ( v9 == -2147024809 )
        {
          v6 = i;
          appended = 0;
          cItemGrow = i;
          continue;
        }
      }
      else
      {
        appended = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v16 + 36))(
                     *(_DWORD *)(*(_DWORD *)v16 + 36),
                     v16,
                     dword_698477A8,
                     &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                     &p);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a2, p, v10);
          if ( appended >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
            v11 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 12))(*(_DWORD *)(*(_DWORD *)p + 12), p);
            *((_DWORD *)pv + i) = v11;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
      v6 = cItemGrow;
    }
    if ( appended >= 0 && v6 )
    {
      *a4 = pv;
      *a3 = v6;
    }
    else
    {
LABEL_22:
      CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(a2);
      CoTaskMemFree(pv);
    }
  }
  return appended;
}
