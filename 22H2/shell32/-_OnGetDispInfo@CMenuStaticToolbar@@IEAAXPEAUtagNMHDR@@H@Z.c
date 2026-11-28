/*
 * XREFs of ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x180573C24
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D2780 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1800B9F74 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CMenuStaticToolbar::_OnGetDispInfo(CMenuStaticToolbar *this, struct tagNMHDR *a2)
{
  int hwndFrom; // eax
  int v4; // eax
  UINT v5; // ecx
  bool v6; // zf
  HWND v7; // rax
  UINT v8; // [rsp+3Ch] [rbp-1Ch]

  hwndFrom = (int)a2[1].hwndFrom;
  if ( (hwndFrom & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v4 = CMenuStaticToolbar::CallCB(this, HIDWORD(a2[1].hwndFrom), 5u);
      v5 = -1;
      v6 = v4 == 0;
      hwndFrom = (int)a2[1].hwndFrom;
      if ( v6 )
        v5 = v8;
      a2[1].code = v5;
    }
    else
    {
      a2[1].code = -1;
    }
  }
  if ( (hwndFrom & 2) != 0 )
  {
    v7 = a2[2].hwndFrom;
    if ( v7 )
      *(_WORD *)v7 = 0;
  }
  LODWORD(a2[1].hwndFrom) |= 0x10000000u;
}
