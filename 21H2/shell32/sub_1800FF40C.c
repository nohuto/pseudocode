/*
 * XREFs of sub_1800FF40C @ 0x1800FF40C
 * Callers:
 *     sub_1800FF038 @ 0x1800FF038 (sub_1800FF038.c)
 *     sub_18010D3B0 @ 0x18010D3B0 (sub_18010D3B0.c)
 *     sub_1803F177C @ 0x1803F177C (sub_1803F177C.c)
 * Callees:
 *     sub_1800FF4AC @ 0x1800FF4AC (sub_1800FF4AC.c)
 */

__int64 __fastcall sub_1800FF40C(int a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  LANGID UserDefaultUILanguage; // ax
  __int64 result; // rax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  result = sub_1800FF4AC(a1, 3, UserDefaultUILanguage, a3, a4, 0);
  if ( (_DWORD)result == 1 )
  {
    result = sub_1800FF4AC(a1, 3, 1033, a3, a4, 0);
    if ( (_DWORD)result == 1 )
      return sub_1800FF4AC(a1, 0, 0, a3, a4, 1);
  }
  return result;
}
