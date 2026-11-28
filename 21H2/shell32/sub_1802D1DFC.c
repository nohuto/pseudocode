/*
 * XREFs of sub_1802D1DFC @ 0x1802D1DFC
 * Callers:
 *     SHELL32_810 @ 0x1802D29B0 (SHELL32_810.c)
 * Callees:
 *     sub_18052D908 @ 0x18052D908 (sub_18052D908.c)
 */

HRESULT __fastcall sub_1802D1DFC(PCNZWCH lpString2, PCNZWCH lpString1, WCHAR *lpFileName, __int64 a4, __int64 a5)
{
  const WCHAR *v6; // r8
  HRESULT result; // eax
  DWORD v10; // [rsp+20h] [rbp-18h]

  v6 = lpString1;
  if ( !lpString1 )
    v6 = L"bmp";
  result = PathCchRenameExtension(lpFileName, 0x104uLL, v6);
  if ( result >= 0 )
    return sub_18052D908(lpString2, lpString1, lpFileName, a5, v10);
  return result;
}
