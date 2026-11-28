/*
 * XREFs of ?_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z @ 0x698B3D09
 * Callers:
 *     ?GetIcon@COpenCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698B3B60 (-GetIcon@COpenCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?GetBackgroundColor@COpenCommand@@UAGJPAUIShellItemArray@@PAK@Z @ 0x698B3C40 (-GetBackgroundColor@COpenCommand@@UAGJPAUIShellItemArray@@PAK@Z.c)
 *     ?GetTitle@COpenWithGalleryButton@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A99450 (-GetTitle@COpenWithGalleryButton@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z @ 0x69A9D8E4 (-_GetSelectedItem@@YGJPAUIUnknown@@PAPAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall _GetLinkTargetFromFirstItem(int a1, struct IShellItem *a2)
{
  int v3; // esi
  int v5; // eax
  struct IShellItemVtbl *v6; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-28h]
  void **v8; // [esp+4h] [ebp-24h]
  _BYTE v9[4]; // [esp+10h] [ebp-18h] BYREF
  void *v10[5]; // [esp+14h] [ebp-14h] BYREF

  a2->lpVtbl = 0;
  if ( !a1 )
    return -2147467259;
  v10[0] = 0;
  v10[4] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)a1 + 32))(
         *(_DWORD *)(*(_DWORD *)a1 + 32),
         a1,
         0,
         v10);
  if ( v3 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *))(*(_DWORD *)v10[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 24),
           v10[0],
           1073807360,
           v9);
    v3 = v5;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v6 = (struct IShellItemVtbl *)v10[0];
        v3 = 0;
        v10[0] = 0;
        a2->lpVtbl = v6;
      }
    }
    else
    {
      v3 = SHGetTargetItem(a2, v7, v8);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v3;
}
