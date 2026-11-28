/*
 * XREFs of ?FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z @ 0x69A68AB9
 * Callers:
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddComboStringAndData@@YGHPAUHWND__@@PBGK@Z @ 0x69A6805E (-AddComboStringAndData@@YGHPAUHWND__@@PBGK@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QAEXPAUHWND__@@K@Z @ 0x69A68BFC (-FSComboSelectFS@CFormatEngine@@QAEXPAUHWND__@@K@Z.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __thiscall CFormatEngine::FSComboPopulateUDFOptions(CFormatEngine *this, HWND a2, int a3)
{
  char *v4; // eax
  int v5; // esi
  int v6; // edi
  int v7; // eax
  WCHAR *v8; // edx
  const unsigned __int16 *v10; // [esp+0h] [ebp-11Ch]
  unsigned int v11; // [esp+4h] [ebp-118h]
  HWND v12; // [esp+10h] [ebp-10Ch]
  HLOCAL hMem; // [esp+14h] [ebp-108h] BYREF
  WCHAR Buffer[64]; // [esp+18h] [ebp-104h] BYREF
  WCHAR Source[64]; // [esp+98h] [ebp-84h] BYREF

  LoadStringW(g_hinst, 0x3161u, Buffer, 64);
  LoadStringW(g_hinst, 0x3160u, Source, 64);
  v4 = 0;
  v5 = 0;
  v12 = 0;
  v6 = 0;
  do
  {
    if ( (unsigned int)v4 >= *((_DWORD *)this + 200) )
      break;
    if ( !StrCmpICW((LPCWSTR)(v6 + *((_DWORD *)this + 199) + 136), L"UDF") )
    {
      v7 = *((_DWORD *)this + 199);
      v8 = Source;
      if ( (*(_BYTE *)(v6 + v7) & 4) == 0 )
        v8 = Buffer;
      v5 = SHFormatMessageArgAlloc(
             __PAIR64__((unsigned int)v8, HIBYTE(*(unsigned __int16 *)(v6 + v7 + 2))),
             1024,
             v8,
             0,
             0,
             (LPWSTR)&hMem,
             (char)L"UDF");
      if ( v5 >= 0 )
      {
        if ( AddComboStringAndData((int)hMem, a2, v12, v10, v11) == -1 )
          v5 = -2147467259;
        LocalFree(hMem);
      }
    }
    v6 += 204;
    v4 = (char *)v12 + 1;
    v12 = (HWND)((char *)v12 + 1);
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
    CFormatEngine::FSComboSelectFS(this, a2, 1u);
  return v5;
}
