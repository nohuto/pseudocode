/*
 * XREFs of ?ValidateVolumeName@CFormatEngine@@QAEHPBG0PAUHWND__@@1H@Z @ 0x69A6AEFB
 * Callers:
 *     ?ValidateName@@YGXPAVCFormatEngine@@PAUHWND__@@@Z @ 0x69A6AE68 (-ValidateName@@YGXPAVCFormatEngine@@PAUHWND__@@@Z.c)
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x69C5AC00 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVVa.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CFormatEngine::ValidateVolumeName(
        CFormatEngine *this,
        const unsigned __int16 *a2,
        LPCWSTR pszStr2,
        HWND a4,
        HWND a5,
        int a6)
{
  BOOL v6; // esi
  int v7; // ebx
  const WCHAR *v8; // ecx
  unsigned int v9; // edi
  UINT v10; // ebx
  const wchar_t *v11; // ecx
  BOOL result; // eax
  WPARAM v13; // [esp-8h] [ebp-1C0h]
  LPARAM v14; // [esp+0h] [ebp-1B8h]
  _DWORD v16[4]; // [esp+24h] [ebp-194h] BYREF
  WCHAR v17[128]; // [esp+34h] [ebp-184h] BYREF
  WCHAR Buffer[64]; // [esp+134h] [ebp-84h] BYREF

  v6 = 1;
  v7 = 0;
  v8 = pszStr2;
  v9 = 0;
  while ( StrCmpICW(off_69826A58[v9], v8) )
  {
    v8 = pszStr2;
    v9 += 3;
    ++v7;
    if ( v9 >= 12 )
    {
      v10 = 0;
      goto LABEL_7;
    }
  }
  v11 = (&off_69826A5C)[3 * v7];
  v10 = dword_69826A60[3 * v7];
  if ( v11 )
    v6 = _wcspbrk(a2, v11) == 0;
LABEL_7:
  if ( a4 )
    EnableWindow(a4, v6);
  if ( !v6 && (a6 || *((_DWORD *)this + 196)) )
  {
    LoadStringW(g_hinst, 0x7049u, Buffer, 64);
    LoadStringW(g_hinst, v10, v17, 128);
    v16[3] = 0;
    v16[1] = Buffer;
    v16[0] = 16;
    v16[2] = v17;
    SetFocus(a5);
    HIDWORD(v13) = v16;
    LODWORD(v13) = 0;
    SendMessageW(a5, 0x1503u, v13, v14);
  }
  result = v6;
  *((_DWORD *)this + 196) = v6;
  return result;
}
