/*
 * XREFs of ?IsValidChar@CInputLimiter@@IAEHGH@Z @ 0x69ADE143
 * Callers:
 *     ?OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z @ 0x69ADE25A (-OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z.c)
 *     ?OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z @ 0x69ADE381 (-OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CInputLimiter::IsValidChar(CInputLimiter *this, WCHAR a2, int a3)
{
  WCHAR v3; // dx
  int v5; // ebx
  unsigned __int16 v6; // ax
  WORD v7; // cx
  unsigned __int16 v8; // di
  int v9; // ecx
  PWSTR v10; // eax
  WORD CharType; // [esp+Ch] [ebp-Ch] BYREF
  WCHAR SrcStr[2]; // [esp+10h] [ebp-8h] BYREF

  v3 = a2;
  v5 = 0;
  SrcStr[0] = a2;
  if ( (*((_BYTE *)this + 8) & 2) != 0 )
  {
    v6 = *((_WORD *)this + 8);
    v7 = 0;
    CharType = 0;
    v8 = v6;
    if ( (v6 & 0x1FF) != 0 )
    {
      GetStringTypeExW(0x400u, 1u, SrcStr, 1, &CharType);
      v8 = *((_WORD *)this + 8);
      v7 = CharType;
      v3 = SrcStr[0];
    }
    if ( (v8 & v7) != 0 )
    {
      return (*((_DWORD *)this + 2) & 1) == 0;
    }
    else
    {
      v9 = *((_DWORD *)this + 4);
      wcscpy(SrcStr, L"0");
      if ( (v9 & 0x10000) != 0 && (unsigned __int16)(v3 - 48) <= 1u
        || (v9 & 0x20000) != 0 && (unsigned __int16)(v3 - SrcStr[0]) <= 7u
        || (wcscpy(SrcStr, L"\x19"), (v9 & 0x100000) != 0) && (unsigned __int16)(v3 - 65) <= SrcStr[0]
        || (v9 & 0x200000) != 0 && (unsigned __int16)(v3 - 97) <= 0x19u )
      {
        v5 = 1;
      }
      if ( (*((_BYTE *)this + 8) & 1) != 0 )
        return v5 ^ 1;
    }
  }
  else
  {
    v10 = StrChrW(*((PCWSTR *)this + 4), a2);
    v5 = 0;
    if ( (*((_BYTE *)this + 8) & 1) != 0 )
      LOBYTE(v5) = v10 == 0;
    else
      LOBYTE(v5) = v10 != 0;
  }
  return v5;
}
