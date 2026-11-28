/*
 * XREFs of sub_1803780F0 @ 0x1803780F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180377FB0 @ 0x180377FB0 (sub_180377FB0.c)
 *     sub_180378050 @ 0x180378050 (sub_180378050.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803780F0(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  int v4; // ebx
  _QWORD *v5; // rdi
  _QWORD v7[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = sub_180378050(a1, a2, a3);
  if ( v4 < 0 )
    return (unsigned int)v4;
  memset(v7, 0, 24);
  v4 = sub_180377FB0(
         (__int64)v7,
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\PowerShell\\3",
         (__int64)L"ConsoleHostShortcutTarget");
  if ( v4 < 0 )
  {
    v5 = (_QWORD *)(a1 + 8);
    goto LABEL_8;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(v7[0], pszPath, 260LL) )
  {
    if ( !PathFileExistsW(pszPath) )
      goto LABEL_9;
    v5 = (_QWORD *)(a1 + 8);
    v4 = sub_1800C69B8((LPVOID *)(a1 + 8), (__int64)pszPath, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_8:
    if ( v4 != -2147024894 )
      goto LABEL_10;
LABEL_9:
    v5 = (_QWORD *)(a1 + 8);
    v4 = sub_1800C69B8((LPVOID *)(a1 + 8), (__int64)L"powershell", 0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_10;
  }
  v4 = -2147467259;
  v5 = (_QWORD *)(a1 + 8);
LABEL_10:
  if ( v4 >= 0 )
    v4 = sub_18010F894(v5, (__int64)L" -noexit -command Set-Location -literalPath '%V'", 0x30uLL);
  sub_180055200((__int64)v7);
  return (unsigned int)v4;
}
