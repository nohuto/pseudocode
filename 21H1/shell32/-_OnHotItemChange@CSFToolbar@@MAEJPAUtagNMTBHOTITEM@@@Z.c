/*
 * XREFs of ?_OnHotItemChange@CSFToolbar@@MAEJPAUtagNMTBHOTITEM@@@Z @ 0x69CDA830
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CSFToolbar::_OnHotItemChange@<eax>(CSFToolbar *this@<ecx>, int a2@<edi>, struct tagNMTBHOTITEM *a3)
{
  HWND v4; // eax
  UINT code; // esi
  LONG v6; // edi
  LONG v7; // esi
  WPARAM v9; // [esp-Ch] [ebp-3Ch]
  LPARAM v10; // [esp-4h] [ebp-34h]
  LPARAM v11; // [esp-4h] [ebp-34h]
  LPARAM v12; // [esp-4h] [ebp-34h]
  tagRECT Rect; // [esp+Ch] [ebp-24h] BYREF
  char v14[4]; // [esp+1Ch] [ebp-14h] BYREF
  LONG v15; // [esp+20h] [ebp-10h]
  int v16; // [esp+28h] [ebp-8h]

  v4 = (HWND)*((_DWORD *)this + 40);
  if ( v4 && (*(_BYTE *)(&a3->hdr.code + 1) & 6) != 0 )
  {
    code = a3->hdr.code;
    LODWORD(v10) = a2;
    v6 = SendMessageW(v4, 0x1409u, 0LL, v10);
    SendMessageW(*((HWND *)this + 41), 0x41Du, __PAIR64__(v14, code), v11);
    v7 = v6;
    if ( v15 < v6 )
      v6 = v15;
    GetClientRect(*((HWND *)this + 40), &Rect);
    if ( v15 >= Rect.bottom - Rect.top + v7 )
      v6 += v16 - (Rect.bottom - Rect.top) - v7;
    if ( v6 != v7 )
    {
      HIDWORD(v9) = v6;
      LODWORD(v9) = 0;
      SendMessageW(*((HWND *)this + 40), 0x1408u, v9, v12);
    }
  }
  return 0;
}
