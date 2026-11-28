/*
 * XREFs of sub_1803C8F24 @ 0x1803C8F24
 * Callers:
 *     sub_1803C9058 @ 0x1803C9058 (sub_1803C9058.c)
 *     sub_1803C92FC @ 0x1803C92FC (sub_1803C92FC.c)
 * Callees:
 *     ExtractIconExW @ 0x180042B40 (ExtractIconExW.c)
 *     sub_180076D88 @ 0x180076D88 (sub_180076D88.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803C8F24(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // eax
  HICON IconW; // rax
  int v6; // ebx
  HICON phiconSmall[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 4;
  if ( (int)sub_180092E30(pszIconFile, 270LL, a2) >= 0 )
  {
    phiconSmall[0] = 0LL;
    v4 = PathParseIconLocationW(pszIconFile);
    if ( pszIconFile[0] )
    {
      v6 = -v4;
      ExtractIconExW(pszIconFile, -v4, 0LL, phiconSmall, 1u);
      IconW = phiconSmall[0];
      if ( phiconSmall[0] )
      {
LABEL_7:
        v3 = sub_180076D88(*(_QWORD *)(a1 + 56), 0xFFFFFFFF, (__int64)IconW);
        DestroyIcon(phiconSmall[0]);
        return v3;
      }
      ExtractIconExW(pszIconFile, v6, phiconSmall, 0LL, 1u);
      IconW = phiconSmall[0];
    }
    else
    {
      IconW = LoadIconW(hInstance, (LPCWSTR)v4);
      phiconSmall[0] = IconW;
    }
    if ( IconW )
      goto LABEL_7;
  }
  return v3;
}
