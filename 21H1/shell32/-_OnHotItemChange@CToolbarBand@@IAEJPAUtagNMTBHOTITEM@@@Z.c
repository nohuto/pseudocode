/*
 * XREFs of ?_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CD033C
 * Callers:
 *     ?_OnHotItemChange@CISFBand@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CD0280 (-_OnHotItemChange@CISFBand@@MAEJPAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CToolbarBand@@MAEJPAUtagNMHDR@@@Z @ 0x69CD04A0 (-_OnNotify@CToolbarBand@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHIsButtonObscured@12 @ 0x69CB86A1 (_SHIsButtonObscured@12.c)
 *     ?_PushChevron@CToolbarBand@@IAEJH@Z @ 0x69CD05B1 (-_PushChevron@CToolbarBand@@IAEJH@Z.c)
 */

int __thiscall CToolbarBand::_OnHotItemChange(HWND *this, struct tagNMTBHOTITEM *a2)
{
  int v2; // esi
  int v4; // eax
  char v5; // bl
  int v6; // eax
  LPARAM v8; // [esp+0h] [ebp-24h]
  LPARAM v9; // [esp+0h] [ebp-24h]
  LPARAM v10; // [esp+0h] [ebp-24h]
  LPARAM v11; // [esp+0h] [ebp-24h]
  unsigned int v12; // [esp+Ch] [ebp-18h]
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  v2 = 0;
  if ( (*(_BYTE *)(&a2->hdr.code + 1) & 0x21) == 0 )
  {
    GetClientRect(this[9], &Rect);
    v12 = SendMessageW(this[9], 0x419u, a2->hdr.code, v8);
    v4 = SHIsButtonObscured(this[9], &Rect, v12);
    v5 = v4;
    if ( v4 )
    {
      if ( (SendMessageW(this[9], 0x439u, 0LL, v9) & 0x80u) != 0LL )
      {
        if ( (v5 & 0xC) == 0 )
          return v2;
        goto LABEL_7;
      }
      if ( (v5 & 3) != 0 )
      {
LABEL_7:
        SendMessageW(this[9], 0x448u, 0xFFFFFFFFuLL, v10);
        v6 = SendMessageW(this[9], 0x418u, 0LL, v11);
        CToolbarBand::_PushChevron((CToolbarBand *)this, v12 == v6 - 1);
        return 1;
      }
    }
  }
  return v2;
}
