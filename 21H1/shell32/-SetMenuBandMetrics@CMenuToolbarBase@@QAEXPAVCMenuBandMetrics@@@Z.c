/*
 * XREFs of ?SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z @ 0x698D05D3
 * Callers:
 *     ?v_Show@CMenuToolbarBase@@UAEXHH@Z @ 0x698D02E0 (-v_Show@CMenuToolbarBase@@UAEXHH@Z.c)
 *     ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50 (-OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

void __thiscall CMenuToolbarBase::SetMenuBandMetrics(CMenuToolbarBase *this, struct CMenuBandMetrics *a2)
{
  int v3; // ebx
  int ButtonCmd; // eax
  LPARAM v5; // [esp+0h] [ebp-2Ch]
  HWND v6; // [esp+0h] [ebp-2Ch]
  int v7; // [esp+4h] [ebp-28h]
  __int16 v8[4]; // [esp+10h] [ebp-1Ch] BYREF
  struct CMenuBandMetrics *v9; // [esp+18h] [ebp-14h]
  void *v10; // [esp+20h] [ebp-Ch] BYREF

  if ( *((_DWORD *)this + 2) )
  {
    v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x418u, 0LL, v5);
    while ( --v3 >= 0 )
    {
      ButtonCmd = GetButtonCmd(v6, v7);
      if ( ButtonCmd != -1
        && (*(int (__thiscall **)(CMenuToolbarBase *, int, _DWORD, GUID *, void **))(*(_DWORD *)this + 44))(
             this,
             ButtonCmd,
             0,
             &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             &v10) >= 0 )
      {
        v8[0] = 13;
        v9 = a2;
        (*(void (__thiscall **)(_DWORD, void *, GUID *, int, _DWORD, __int16 *, _DWORD))(*(_DWORD *)v10 + 16))(
          *(_DWORD *)(*(_DWORD *)v10 + 16),
          v10,
          &CLSID_MenuBand,
          17,
          0,
          v8,
          0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
    (*(void (__thiscall **)(CMenuToolbarBase *))(*(_DWORD *)this + 180))(this);
  }
}
