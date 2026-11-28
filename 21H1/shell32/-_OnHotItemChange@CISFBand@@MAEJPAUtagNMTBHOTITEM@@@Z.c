/*
 * XREFs of ?_OnHotItemChange@CISFBand@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CD0280
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CD033C (-_OnHotItemChange@CToolbarBand@@IAEJPAUtagNMTBHOTITEM@@@Z.c)
 */

int __thiscall CISFBand::_OnHotItemChange(CISFBand *this, struct tagNMTBHOTITEM *a2)
{
  int v3; // edi
  UINT code; // esi
  LONG v5; // esi
  WPARAM v7; // [esp-8h] [ebp-3Ch]
  LPARAM v8; // [esp+0h] [ebp-34h]
  LPARAM v9; // [esp+0h] [ebp-34h]
  LPARAM v10; // [esp+0h] [ebp-34h]
  LONG v11; // [esp+Ch] [ebp-28h]
  tagRECT Rect; // [esp+10h] [ebp-24h] BYREF
  _BYTE v13[4]; // [esp+20h] [ebp-14h] BYREF
  LONG v14; // [esp+24h] [ebp-10h]
  int v15; // [esp+2Ch] [ebp-8h]

  v3 = 0;
  if ( !*((_DWORD *)this + 40) || (*(_BYTE *)(&a2->hdr.code + 1) & 2) == 0 )
    return CToolbarBand::_OnHotItemChange((CISFBand *)((char *)this - 56), a2);
  code = a2->hdr.code;
  v11 = SendMessageW((HWND)*((_DWORD *)this - 5), 0x1409u, 0LL, v8);
  SendMessageW(*((HWND *)this + 41), 0x41Du, __PAIR64__(v13, code), v9);
  v5 = v14;
  if ( v14 >= v11 )
    v5 = v11;
  GetClientRect(*((HWND *)this - 5), &Rect);
  if ( v14 >= Rect.bottom - Rect.top + v11 )
    v5 += v15 - (Rect.bottom - Rect.top) - v11;
  if ( v5 != v11 )
  {
    HIDWORD(v7) = v5;
    LODWORD(v7) = 0;
    SendMessageW(*((HWND *)this - 5), 0x1408u, v7, v10);
  }
  return v3;
}
