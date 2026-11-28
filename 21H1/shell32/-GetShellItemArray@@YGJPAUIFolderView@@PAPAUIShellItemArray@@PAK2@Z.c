/*
 * XREFs of ?GetShellItemArray@@YGJPAUIFolderView@@PAPAUIShellItemArray@@PAK2@Z @ 0x69BEAA4A
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA (-_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __userpurge GetShellItemArray@<eax>(
        _DWORD *a1@<edx>,
        int *a2@<ecx>,
        struct IFolderView *a3,
        struct IShellItemArray **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  int v6; // eax
  void *v7; // ecx
  int v8; // esi
  struct IShellItemArray *v9; // eax
  void *v10; // eax
  struct IFolderViewVtbl *v14; // [esp+18h] [ebp-1Ch] BYREF
  struct IShellItemArray *v15; // [esp+1Ch] [ebp-18h]
  void *v16[5]; // [esp+20h] [ebp-14h] BYREF

  *a1 = 0;
  if ( a3 )
    a3->lpVtbl = 0;
  if ( a4 )
    *a4 = 0;
  v16[0] = 0;
  v16[4] = 0;
  v6 = *a2;
  v15 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, int, GUID *, void **))(v6 + 32))(
         *(_DWORD *)(v6 + 32),
         a2,
         1,
         &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         v16) >= 0 )
    IShellItemArray_GetEstimatedCount((_DWORD **)v16[0]);
  v7 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  v8 = (*(int (__thiscall **)(_DWORD, int *, int, struct IFolderViewVtbl **))(*a2 + 28))(
         *(_DWORD *)(*a2 + 28),
         a2,
         2,
         &v14);
  if ( v8 >= 0 )
  {
    if ( (int)v14 < 0 )
    {
      v8 = -2147024362;
    }
    else
    {
      v9 = v15;
      if ( a3 )
        a3->lpVtbl = v14;
      if ( a4 )
        *a4 = v9;
      v10 = v16[0];
      v16[0] = 0;
      v8 = 0;
      *a1 = v10;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
  return v8;
}
