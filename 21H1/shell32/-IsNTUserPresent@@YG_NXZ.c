/*
 * XREFs of ?IsNTUserPresent@@YG_NXZ @ 0x69A5ED07
 * Callers:
 *     ?SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z @ 0x69913699 (-SendMessageWithoutHanging@@YGHPAUHWND__@@IIJW4SMWOH@@I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall IsNTUserPresent()
{
  int v0; // ecx
  bool result; // al
  _WORD v2[2]; // [esp+0h] [ebp-10h] BYREF
  const wchar_t *v3; // [esp+4h] [ebp-Ch]
  char v4; // [esp+Bh] [ebp-5h] BYREF

  v0 = dword_69D46C84;
  if ( !dword_69D46C84 )
  {
    v2[0] = 62;
    v2[1] = 64;
    v3 = L"ext-ms-win-ntuser-window-l1-1-0";
    v4 = 0;
    if ( (int)ApiSetQueryApiSetPresence(v2, &v4) >= 0 && v4 )
    {
      result = 1;
      dword_69D46C84 = 1;
      return result;
    }
    v0 = 2;
    dword_69D46C84 = 2;
  }
  return v0 == 1;
}
