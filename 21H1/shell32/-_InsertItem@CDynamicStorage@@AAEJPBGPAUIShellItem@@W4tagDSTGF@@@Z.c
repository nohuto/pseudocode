/*
 * XREFs of ?_InsertItem@CDynamicStorage@@AAEJPBGPAUIShellItem@@W4tagDSTGF@@@Z @ 0x69B9F004
 * Callers:
 *     ?AddIDList@CDynamicStorage@@UAGJKPAPBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x69B9E2A0 (-AddIDList@CDynamicStorage@@UAGJKPAPBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?s_DataDestroy@CDynamicStorage@@CGHPAUDYNASTGDATA@@PAX@Z @ 0x69B9F0E0 (-s_DataDestroy@CDynamicStorage@@CGHPAUDYNASTGDATA@@PAX@Z.c)
 */

int __userpurge CDynamicStorage::_InsertItem@<eax>(int a1@<ecx>, UINT a2@<edi>, const WCHAR *psz, _DWORD **a4, char a5)
{
  int appended; // esi
  LPWSTR *v7; // edi
  int v8; // ecx
  int v9; // eax
  int v10; // esi
  PVOID Ptr; // eax
  void *v13; // [esp-8h] [ebp-14h]
  unsigned int v15; // [esp+0h] [ebp-Ch]
  void **v16; // [esp+4h] [ebp-8h]
  LPWSTR *ppwsz; // [esp+8h] [ebp-4h] BYREF

  appended = CTLocalAllocPolicy::Alloc(64, (void *)0xC, &ppwsz, v15, v16);
  if ( appended >= 0 )
  {
    v7 = ppwsz;
    appended = SHStrDupW(psz, ppwsz);
    if ( appended < 0 )
      goto LABEL_8;
    appended = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, LPWSTR *))**a4)(
                 **a4,
                 a4,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 v7 + 1);
    if ( appended < 0 )
      goto LABEL_8;
    if ( (a5 & 1) == 0 )
    {
      v9 = g_pfn_DPA_Search(*(HDPA *)(a1 + 16), v7, 0, CDynamicStorage::s_DataCompare, 0LL, a2);
      v10 = v9;
      if ( v9 != -1 )
      {
        Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 16), (unsigned int)v9);
        CDynamicStorage::s_DataDestroy(Ptr, v13);
        g_pfn_DPA_DeletePtr(*(HDPA *)(a1 + 16), v10);
      }
    }
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)(a1 + 16), v7, v8);
    if ( appended < 0 )
LABEL_8:
      CDynamicStorage::s_DataDestroy(v7, 0);
  }
  return appended;
}
