/*
 * XREFs of ?Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z @ 0x69CD57A7
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x698D1524 (-_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     ?GetWindow@CMenuBand@@UAGJPAPAUHWND__@@@Z @ 0x698F94D0 (-GetWindow@CMenuBand@@UAGJPAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?SetHook@CMBMsgFilter@@QAEXHH@Z @ 0x69CD59C8 (-SetHook@CMBMsgFilter@@QAEXHH@Z.c)
 */

void __thiscall CMBMsgFilter::Push(CMBMsgFilter *this, void *a2, struct CMenuBand *a3, struct IUnknown *a4)
{
  int v5; // esi
  int v6; // ecx
  char *v7; // edx
  struct CMenuBand *TopPtr; // eax
  CToolBand *v9; // esi
  HWND v10; // [esp+10h] [ebp-34h] BYREF
  _DWORD v11[8]; // [esp+14h] [ebp-30h] BYREF
  unsigned int v12; // [esp+34h] [ebp-10h] BYREF
  void *ppvOut; // [esp+38h] [ebp-Ch] BYREF

  if ( a3 && a2 == *((void **)this + 91) )
  {
    v5 = 1;
    CMenuBand::GetWindow((struct CMenuBand *)((char *)a3 + 8), &v10);
    ppvOut = 0;
    v12 = (unsigned int)v10;
    if ( IUnknown_QueryService(
           a4,
           (const GUID *const)&SID_SMenuPopup,
           &_GUID_00000114_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 12))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 12),
        ppvOut,
        &v12);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      v5 = 1;
    }
    if ( !*(_DWORD *)this )
    {
      CMBMsgFilter::SetHook(this, 1, 0);
      *((_DWORD *)this + 86) |= 4u;
    }
    v6 = *((_DWORD *)this + 86);
    v7 = (char *)this + 8;
    if ( (v6 & 2) == 0 )
    {
      *((_DWORD *)this + 1) = v12;
      *((_DWORD *)this + 86) = v6 | 2;
      v5 = FDSA_Initialize(32, 10, (char *)this + 8, (char *)this + 24, 10);
      GetCursorPos((LPPOINT)((char *)this + 348));
      v7 = (char *)this + 8;
    }
    if ( v5 )
    {
      v11[0] = a3;
      ++*((_DWORD *)a3 + 8);
      memset(&v11[3], 0, 20);
      v11[1] = v10;
      v11[2] = v12;
      FDSA_InsertItem(v7, 0x7FFFFFFF, v11);
      TopPtr = CMBMsgFilter::_GetTopPtr(this);
      v9 = TopPtr;
      if ( TopPtr && (*((_BYTE *)TopPtr + 168) & 0x40) != 0 || !GetCapture() )
        CMBMsgFilter::RetakeCapture(this);
      if ( v9 )
        CToolBand::Release(v9);
    }
    else
    {
      if ( *(_DWORD *)this )
      {
        UnhookWindowsHookEx(*(HHOOK *)this);
        *(_DWORD *)this = 0;
      }
      *((_DWORD *)this + 1) = 0;
    }
  }
}
