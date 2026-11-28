/*
 * XREFs of s_GetShellItemBasedOnSelectionModel @ 0x698B0476
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98790 (-Invoke@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 */

int __thiscall s_GetShellItemBasedOnSelectionModel(void *this, int a2, _DWORD *a3)
{
  int EstimatedCount; // edi
  struct IShellItemArray *v5; // [esp+0h] [ebp-30h]
  struct IShellItem *v6; // [esp+0h] [ebp-30h]
  unsigned int *v7; // [esp+4h] [ebp-2Ch]
  struct IUnknown ppvOut; // [esp+18h] [ebp-18h] BYREF
  void *v9[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  EstimatedCount = -2147467259;
  v9[0] = 0;
  v10 = 0;
  *a3 = 0;
  if ( this )
  {
    ppvOut.__vftable = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(v5, v7);
    if ( EstimatedCount >= 0 )
      EstimatedCount = -2147023728;
  }
  if ( a2 != 7 )
  {
    ppvOut.__vftable = 0;
    LOBYTE(v10) = 1;
    EstimatedCount = IUnknown_QueryCurrentView(&ppvOut, (const struct _GUID *)v5, (void **)v7);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, void **))ppvOut.QueryInterface + 5))(
                         *((_DWORD *)ppvOut.QueryInterface + 5),
                         ppvOut.__vftable,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         v9);
      if ( EstimatedCount >= 0 && !IsLibrary(v6) )
        EstimatedCount = -2147467259;
    }
    LOBYTE(v10) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  if ( EstimatedCount >= 0 )
    (**(void (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v9[0])(
      **(_DWORD **)v9[0],
      v9[0],
      &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return EstimatedCount;
}
