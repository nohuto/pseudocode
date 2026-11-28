/*
 * XREFs of ?IncludeItems@CDefView@@UAGJPAH@Z @ 0x698E6480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DoesTopViewSupportNewFolders@@YGHPAUIShellItem@@@Z @ 0x698E669A (-DoesTopViewSupportNewFolders@@YGHPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::IncludeItems(CDefView *this, int *a2)
{
  int v2; // ebx
  struct IShellItem *v4; // [esp+0h] [ebp-28h]
  void *v5[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = 0;
  v5[0] = 0;
  *a2 = 3;
  v5[4] = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 55))(
         ***((_DWORD ***)this + 55),
         *((_DWORD *)this + 55),
         &_GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0,
         v5) >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v5[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 12),
           v5[0],
           a2);
  if ( !DoesTopViewSupportNewFolders(v4) )
    *a2 &= ~2u;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return v2;
}
