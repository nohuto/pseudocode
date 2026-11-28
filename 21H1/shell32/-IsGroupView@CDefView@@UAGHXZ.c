/*
 * XREFs of ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_GetArrangeMode@CDefView@@AAE?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x699473F9 (-_GetArrangeMode@CDefView@@AAE-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?IsViewSorted@CDefView@@UAGHXZ @ 0x69A41A60 (-IsViewSorted@CDefView@@UAGHXZ.c)
 *     ?_AlterEffect@CDefView@@AAEXKPAKI@Z @ 0x69A490F8 (-_AlterEffect@CDefView@@AAEXKPAKI@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AAEHXZ @ 0x69A4EDAF (-_IsInsertMarkView@CDefView@@AAEHXZ.c)
 *     ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39 (-_IsPositionedView@CDefView@@AAEHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IResultShape_IsGrouped@@YGHPAUIResultShape@@@Z @ 0x6992E2B4 (-IResultShape_IsGrouped@@YGHPAUIResultShape@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::IsGroupView(CDefView *this)
{
  int IsGrouped; // edi
  int v2; // ecx
  void *v4[5]; // [esp+10h] [ebp-14h] BYREF

  IsGrouped = 0;
  v4[0] = 0;
  v4[4] = 0;
  v2 = *((_DWORD *)this + 144);
  if ( v2
    && (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         &_GUID_6bc63938_8254_4965_9680_565933185060,
         v4) >= 0 )
  {
    IsGrouped = IResultShape_IsGrouped(v4[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  return IsGrouped;
}
