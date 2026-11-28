/*
 * XREFs of ?OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z @ 0x69ADE381
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z @ 0x69ADEAD0 (-SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?HideToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE10D (-HideToolTip@CInputLimiter@@IAEXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IAEHGH@Z @ 0x69ADE143 (-IsValidChar@CInputLimiter@@IAEHGH@Z.c)
 *     ?ShowToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE698 (-ShowToolTip@CInputLimiter@@IAEXXZ.c)
 */

int __thiscall CInputLimiter::OnPaste(CInputLimiter *this, HWND hWndNewOwner, HWND hWnd, UINT uMsg)
{
  int v5; // edi
  HANDLE ClipboardData; // eax
  void *v7; // ebx
  HGLOBAL v8; // eax
  void *v9; // ebx
  HGLOBAL v10; // eax
  void *v11; // edi
  _WORD *v12; // eax
  LONG WindowLongW; // eax
  int v14; // ecx
  WCHAR *v15; // ecx
  WCHAR v16; // ax
  int v17; // eax
  LONG v18; // eax
  _WORD *v19; // eax
  bool v20; // zf
  int v21; // eax
  HWND v23; // [esp-10h] [ebp-94h]
  _BYTE v24[12]; // [esp-4h] [ebp-88h]
  SIZE_T v25; // [esp-4h] [ebp-88h]
  int v26; // [esp-4h] [ebp-88h]
  unsigned int v27; // [esp+0h] [ebp-84h]
  unsigned int *v28; // [esp+4h] [ebp-80h]
  LPARAM v29; // [esp+8h] [ebp-7Ch]
  HGLOBAL hMem; // [esp+14h] [ebp-70h]
  unsigned int Size; // [esp+18h] [ebp-6Ch]
  char *Sizea; // [esp+18h] [ebp-6Ch]
  int Size_4; // [esp+1Ch] [ebp-68h]
  int v34; // [esp+20h] [ebp-64h]
  HGLOBAL dwBytes; // [esp+24h] [ebp-60h] BYREF
  _WORD *dwBytes_4; // [esp+28h] [ebp-5Ch]
  void *v37; // [esp+2Ch] [ebp-58h]
  HWND v38; // [esp+30h] [ebp-54h] BYREF
  _DWORD v39[13]; // [esp+34h] [ebp-50h] BYREF
  HWND v40; // [esp+68h] [ebp-1Ch] BYREF
  LONG v41; // [esp+6Ch] [ebp-18h]
  int v42; // [esp+70h] [ebp-14h]
  int v43; // [esp+74h] [ebp-10h]
  UINT v44; // [esp+78h] [ebp-Ch]

  if ( !OpenClipboard(hWndNewOwner) )
    return 1;
  v5 = 0;
  Size_4 = 0;
  ClipboardData = GetClipboardData(0xDu);
  v7 = ClipboardData;
  hMem = ClipboardData;
  if ( !ClipboardData )
    goto LABEL_40;
  HIDWORD(v29) = GlobalLock(ClipboardData);
  if ( !HIDWORD(v29) )
    goto LABEL_40;
  Size = GlobalSize(v7);
  if ( (SizeTAdd(2, Size, (int *)&dwBytes, v27, v28) & 0x80000000) != 0 )
    goto LABEL_38;
  *(_DWORD *)v24 = dwBytes;
  v8 = GlobalAlloc(0x42u, *(SIZE_T *)v24);
  LODWORD(v25) = dwBytes;
  v9 = v8;
  v10 = GlobalAlloc(0x42u, v25);
  v11 = v10;
  dwBytes = v10;
  if ( !v9 )
    goto LABEL_35;
  if ( !v10 )
    goto LABEL_33;
  v37 = GlobalLock(v9);
  v12 = GlobalLock(v11);
  dwBytes_4 = v12;
  if ( !v37 )
  {
LABEL_31:
    if ( dwBytes_4 )
      GlobalUnlock(v11);
    goto LABEL_33;
  }
  if ( !v12 )
    goto LABEL_29;
  *(_DWORD *)v24 = Size;
  v34 = 0;
  memcpy(v37, (const void *)HIDWORD(v29), *(size_t *)v24);
  *((_WORD *)v37 + (Size >> 1)) = 0;
  GlobalUnlock(hMem);
  hMem = 0;
  if ( (*((_BYTE *)this + 56) & 2) != 0 )
  {
    *(_DWORD *)v24 = 52;
    memset(v39, 0, *(size_t *)v24);
    v38 = (HWND)*((_DWORD *)this + 11);
    WindowLongW = GetWindowLongW(v38, -12);
    v14 = *((_DWORD *)this + 14) & 2;
    v39[0] = WindowLongW;
    v39[3] = v14;
    v23 = (HWND)*((_DWORD *)this + 8);
    v39[1] = 2;
    SendMessageW(v23, 0x4Eu, __PAIR64__(&v38, WindowLongW), *(LPARAM *)&v24[4]);
    *((_DWORD *)this + 4) = v39[6];
  }
  v15 = (WCHAR *)v37;
  Sizea = (char *)v37;
  if ( !*(_WORD *)v37 )
    goto LABEL_26;
  while ( 1 )
  {
    v16 = *v15;
    if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
    {
      v16 = (unsigned __int16)CharUpperW((LPWSTR)*v15);
    }
    else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
    {
      v16 = (unsigned __int16)CharLowerW((LPWSTR)*v15);
    }
    v26 = (int)dwBytes_4;
    dwBytes_4[v34] = v16;
    if ( !CInputLimiter::IsValidChar(this, v16, v26) )
      break;
    ++v34;
LABEL_22:
    v15 = (WCHAR *)(Sizea + 2);
    Sizea = (char *)v15;
    if ( !*v15 )
      goto LABEL_25;
  }
  v17 = *((_DWORD *)this + 2);
  if ( (v17 & 0x100) != 0 )
  {
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v40 = (HWND)*((_DWORD *)this + 11);
    v18 = GetWindowLongW(v40, -12);
    v41 = v18;
    v42 = 3;
    v43 = *((unsigned __int16 *)v37 + Size_4 + v34);
    v44 = uMsg;
    SendMessageW(*((HWND *)this + 8), 0x4Eu, __PAIR64__(&v40, v18), *(LPARAM *)&v24[4]);
    v17 = *((_DWORD *)this + 2);
  }
  ++Size_4;
  if ( (v17 & 0x800) == 0 )
  {
    if ( (v17 & 0x400) != 0 )
      goto LABEL_25;
    goto LABEL_22;
  }
  v34 = 0;
LABEL_25:
  v11 = dwBytes;
LABEL_26:
  v19 = dwBytes_4;
  dwBytes_4[v34] = 0;
  if ( !*v19 )
  {
LABEL_29:
    if ( v37 )
      GlobalUnlock(v9);
    goto LABEL_31;
  }
  GlobalUnlock(v11);
  dwBytes_4 = 0;
  SetClipboardData(0xDu, v11);
  v11 = 0;
  DefSubclassProc(hWnd, uMsg, *(WPARAM *)&v24[4], v29);
  OpenClipboard(hWndNewOwner);
  GlobalUnlock(v9);
  v20 = (*((_DWORD *)this + 2) & 0x1000) == 0;
  v37 = 0;
  if ( !v20 )
  {
    SetClipboardData(0xDu, v9);
    v9 = 0;
    goto LABEL_29;
  }
LABEL_33:
  if ( v9 )
    GlobalFree(v9);
LABEL_35:
  if ( v11 )
    GlobalFree(v11);
  v5 = Size_4;
  v7 = hMem;
LABEL_38:
  if ( v7 )
    GlobalUnlock(v7);
LABEL_40:
  CloseClipboard();
  v21 = *((_DWORD *)this + 2);
  if ( v5 )
  {
    if ( (v21 & 0x80u) == 0 )
    {
      MessageBeep(0);
      v21 = *((_DWORD *)this + 2);
    }
    if ( (v21 & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
  }
  else if ( (v21 & 0x200) != 0 )
  {
    CInputLimiter::HideToolTip((HWND *)this);
  }
  return 1;
}
