/*
 * XREFs of ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F
 * Callers:
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z @ 0x698CECC0 (-Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z.c)
 *     ??1CMenuBand@@EAE@XZ @ 0x698CEF44 (--1CMenuBand@@EAE@XZ.c)
 *     ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0 (-ShowDW@CMenuBand@@UAGJH@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AAEXXZ @ 0x698CF2B3 (-_GetFontMetrics@CMenuBand@@AAEXXZ.c)
 *     ?_SetDefaultAutoExpandState@CMenuBand@@AAEXXZ @ 0x698CFC3F (-_SetDefaultAutoExpandState@CMenuBand@@AAEXXZ.c)
 *     ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50 (-OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?InvalidateItem@CMenuBand@@UAGJPAUtagSMDATA@@K@Z @ 0x69CD50F0 (-InvalidateItem@CMenuBand@@UAGJPAUtagSMDATA@@K@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMenuBand::_CallCB(CMenuBand *this, unsigned int a2, unsigned int a3, int a4)
{
  int v5; // ecx
  int v6; // ebx
  int v7; // edi
  uintptr_t StackCookie; // [esp+Ch] [ebp-34h] BYREF
  int v10; // [esp+14h] [ebp-2Ch]
  int v11; // [esp+18h] [ebp-28h]
  int v12; // [esp+1Ch] [ebp-24h]
  int v13; // [esp+20h] [ebp-20h]
  int v14; // [esp+24h] [ebp-1Ch]
  char *v15; // [esp+28h] [ebp-18h]
  LPVOID pv[2]; // [esp+2Ch] [ebp-14h] BYREF
  void *v17[2]; // [esp+34h] [ebp-Ch] BYREF

  v5 = *((_DWORD *)this + 40);
  if ( !v5 )
    return 1;
  v6 = *((_DWORD *)this + 29);
  StackCookie = 0LL;
  v12 = 0;
  pv[0] = 0;
  pv[1] = 0;
  v17[0] = 0;
  v15 = (char *)this + 60;
  v13 = *((_DWORD *)this + 33);
  v14 = *((_DWORD *)this + 34);
  v11 = *((_DWORD *)this + 9);
  v10 = *((_DWORD *)this + 35);
  v17[1] = *((void **)this + 46);
  if ( v6 )
  {
    (*(void (__thiscall **)(int, LPVOID *, GUID *, void **))(*(_DWORD *)v6 + 104))(
      v6,
      pv,
      &_GUID_000214e6_0000_0000_c000_000000000046,
      v17);
    v5 = *((_DWORD *)this + 40);
  }
  v7 = (*(int (__thiscall **)(_DWORD, int, uintptr_t *, unsigned int, unsigned int, int))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         &StackCookie,
         a2,
         a3,
         a4);
  CoTaskMemFree(pv[0]);
  if ( v17[0] )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17[0] + 8))(*(_DWORD *)(*(_DWORD *)v17[0] + 8), v17[0]);
  return v7;
}
