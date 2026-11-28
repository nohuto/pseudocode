/*
 * XREFs of ?_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CE3E70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD (-Release@IBDATA@@QAEKXZ.c)
 *     ?_DefWindowProc@CSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD8AC0 (-_DefWindowProc@CSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z @ 0x69CD9B62 (-_IDToPibData@CSFToolbar@@IAEPAVIBDATA@@IPAH@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDF630 (-_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IAEXXZ @ 0x69CE5992 (-_RefreshToolbar@CMenuSFToolbar@@IAEXXZ.c)
 */

int __thiscall CMenuSFToolbar::_DefWindowProc(CMenuSFToolbar *this, HWND a2, unsigned int a3, HWND a4, int a5)
{
  signed int v6; // eax
  struct IBDATA *v7; // eax
  struct IUnknown *v8; // ecx
  IBDATA *v9; // edi
  const struct _ITEMID_CHILD **v10; // ecx
  const struct _ITEMID_CHILD *v11; // ecx
  HCURSOR CursorW; // eax
  WPARAM v14; // [esp-8h] [ebp-20h]
  LPARAM v15; // [esp+0h] [ebp-18h]
  unsigned int v16; // [esp+0h] [ebp-18h]
  const struct _GUID *v17; // [esp+4h] [ebp-14h]
  _DWORD v18[2]; // [esp+Ch] [ebp-Ch] BYREF

  switch ( a3 )
  {
    case 5u:
      if ( (*((_DWORD *)this + 37) & 0x1000) != 0 )
        CMenuSFToolbar::_RefreshToolbar((CMenuSFToolbar *)((char *)this - 132));
      break;
    case 0x20u:
      if ( (*((_DWORD *)this + 52) & 0x80000) != 0 )
      {
        CursorW = LoadCursorW(0, (LPCWSTR)0x7F89);
        SetCursor(CursorW);
        return 1;
      }
      break;
    case 0x3Du:
      return CMenuToolbarBase::_DefWindowProcMB((CMenuSFToolbar *)((char *)this + 124), a2, 0x3Du, (unsigned int)a4, a5);
    case 0x207u:
      v18[0] = (__int16)a5;
      v18[1] = SHIWORD(a5);
      HIDWORD(v14) = v18;
      LODWORD(v14) = 0;
      v6 = SendMessageW((HWND)*((_DWORD *)this + 8), 0x445u, v14, v15);
      if ( v6 >= 0 )
      {
        v7 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 132), v6, 0);
        v9 = v7;
        if ( v7 )
        {
          v10 = (const struct _ITEMID_CHILD **)*((_DWORD *)v7 + 4);
          if ( v10 )
            v11 = *v10;
          else
            v11 = 0;
          if ( v11 )
            CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 132), v11, 0x31u, 0, 0);
          IBDATA::Release(v9);
        }
        IUnknown_OnSelect(0, *(IUnknown **)(*((_DWORD *)this + 36) + 4), v8, v16, v17);
      }
      return 1;
  }
  return CSFToolbar::_DefWindowProc(this, a2, a3, a4, a5);
}
