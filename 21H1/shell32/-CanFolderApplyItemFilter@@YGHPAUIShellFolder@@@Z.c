/*
 * XREFs of ?CanFolderApplyItemFilter@@YGHPAUIShellFolder@@@Z @ 0x69C27F11
 * Callers:
 *     ?Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z @ 0x69C28CE5 (-Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall CanFolderApplyItemFilter(_DWORD **this)
{
  BOOL v1; // ebx
  int v3[5]; // [esp+10h] [ebp-14h] BYREF

  v3[0] = 0;
  v3[4] = 0;
  v1 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
         **this,
         this,
         &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         v3) >= 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v3);
  return v1;
}
