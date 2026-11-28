/*
 * XREFs of ?OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z @ 0x69ADE25A
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z @ 0x69ADEAD0 (-SubclassProc@CInputLimiter@@SGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?HideToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE10D (-HideToolTip@CInputLimiter@@IAEXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IAEHGH@Z @ 0x69ADE143 (-IsValidChar@CInputLimiter@@IAEHGH@Z.c)
 *     ?ShowToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE698 (-ShowToolTip@CInputLimiter@@IAEXXZ.c)
 */

int __thiscall CInputLimiter::OnChar(CInputLimiter *this, HWND a2, unsigned int *a3, int a4)
{
  WCHAR *v5; // edi
  LONG WindowLongW; // eax
  int v7; // ecx
  unsigned __int16 v8; // ax
  BOOL IsValidChar; // eax
  int v10; // ecx
  LONG v12; // eax
  HWND v13; // [esp-10h] [ebp-74h]
  HWND v14; // [esp-10h] [ebp-74h]
  _BYTE v15[12]; // [esp-4h] [ebp-68h]
  HWND v16; // [esp+10h] [ebp-54h] BYREF
  _DWORD v17[13]; // [esp+14h] [ebp-50h] BYREF
  HWND v18; // [esp+48h] [ebp-1Ch] BYREF
  LONG v19; // [esp+4Ch] [ebp-18h]
  int v20; // [esp+50h] [ebp-14h]
  int v21; // [esp+54h] [ebp-10h]
  int v22; // [esp+58h] [ebp-Ch]

  v5 = (WCHAR *)*(unsigned __int16 *)a3;
  if ( (*((_BYTE *)this + 56) & 2) != 0 )
  {
    *(_DWORD *)v15 = 52;
    memset(v17, 0, *(size_t *)v15);
    v16 = (HWND)*((_DWORD *)this + 11);
    WindowLongW = GetWindowLongW(v16, -12);
    v7 = *((_DWORD *)this + 14) & 2;
    v17[0] = WindowLongW;
    v17[3] = v7;
    v13 = (HWND)*((_DWORD *)this + 8);
    v17[1] = 2;
    SendMessageW(v13, 0x4Eu, __PAIR64__(&v16, WindowLongW), *(LPARAM *)&v15[4]);
    *((_DWORD *)this + 4) = v17[6];
  }
  if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
  {
    v8 = (unsigned __int16)CharUpperW(v5);
  }
  else
  {
    if ( (*((_BYTE *)this + 8) & 0x40) == 0 )
      goto LABEL_8;
    v8 = (unsigned __int16)CharLowerW(v5);
  }
  LOWORD(v5) = v8;
LABEL_8:
  IsValidChar = CInputLimiter::IsValidChar(this, (WCHAR)v5, (int)this);
  v10 = *((_DWORD *)this + 2);
  if ( IsValidChar )
  {
    if ( (v10 & 0x200) != 0 )
      CInputLimiter::HideToolTip((HWND *)this);
    *a3 = (unsigned __int16)v5;
    return 1;
  }
  else
  {
    if ( (v10 & 0x100) != 0 )
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      v18 = (HWND)*((_DWORD *)this + 11);
      v12 = GetWindowLongW(v18, -12);
      v21 = *a3;
      v22 = a4;
      v14 = (HWND)*((_DWORD *)this + 8);
      v19 = v12;
      v20 = 3;
      SendMessageW(v14, 0x4Eu, __PAIR64__(&v18, v12), *(LPARAM *)&v15[4]);
      v10 = *((_DWORD *)this + 2);
    }
    if ( (v10 & 0x80u) == 0 )
    {
      MessageBeep(0);
      v10 = *((_DWORD *)this + 2);
    }
    if ( (v10 & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
    return 0;
  }
}
