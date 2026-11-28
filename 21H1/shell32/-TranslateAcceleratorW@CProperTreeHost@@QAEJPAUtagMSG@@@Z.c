/*
 * XREFs of ?TranslateAcceleratorW@CProperTreeHost@@QAEJPAUtagMSG@@@Z @ 0x69BF67E5
 * Callers:
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UAGJPAUtagMSG@@@Z @ 0x69BEFC50 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EditBox_TranslateAcceleratorST@4 @ 0x69CBD40F (_EditBox_TranslateAcceleratorST@4.c)
 */

int __thiscall CProperTreeHost::TranslateAcceleratorW(CProperTreeHost *this, LPMSG lpMsg)
{
  int v3; // esi
  HACCEL AcceleratorsW; // eax
  HWND Focus; // eax
  WCHAR ClassName[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = 1;
  if ( *((_DWORD *)this + 73)
    || (AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)5), (*((_DWORD *)this + 73) = AcceleratorsW) != 0) )
  {
    Focus = GetFocus();
    if ( !GetClassNameW(Focus, ClassName, 260) || StrCmpCW(ClassName, L"Edit") )
      return TranslateAcceleratorW(*((HWND *)this + 62), *((HACCEL *)this + 73), lpMsg) == 0;
    else
      return EditBox_TranslateAcceleratorST(lpMsg);
  }
  return v3;
}
