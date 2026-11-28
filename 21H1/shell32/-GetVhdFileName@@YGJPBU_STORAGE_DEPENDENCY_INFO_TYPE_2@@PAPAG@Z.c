/*
 * XREFs of ?GetVhdFileName@@YGJPBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PAPAG@Z @ 0x69B9494E
 * Callers:
 *     ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A (-GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall GetVhdFileName(int a1, LPWSTR *a2)
{
  int result; // eax
  size_t v5; // [esp-Ch] [ebp-220h]
  size_t v6; // [esp-4h] [ebp-218h]
  PCWSTR v7; // [esp+0h] [ebp-214h]
  WCHAR pszPathOut[260]; // [esp+8h] [ebp-20Ch] BYREF

  LODWORD(v6) = 520;
  *a2 = 0;
  memset(pszPathOut, 0, v6);
  HIDWORD(v5) = *(_DWORD *)(a1 + 36);
  LODWORD(v5) = 260;
  result = PathCchCombine(pszPathOut, v5, *(PCWSTR *)(a1 + 44), v7);
  if ( result >= 0 )
    return SHStrDupW(pszPathOut, a2);
  return result;
}
