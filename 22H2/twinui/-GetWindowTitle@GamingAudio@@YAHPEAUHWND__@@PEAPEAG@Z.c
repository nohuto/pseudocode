/*
 * XREFs of ?GetWindowTitle@GamingAudio@@YAHPEAUHWND__@@PEAPEAG@Z @ 0x180250858
 * Callers:
 *     ?EnumWindowsProc@GamingAudio@@YAHPEAUHWND__@@_J@Z @ 0x18024FCF0 (-EnumWindowsProc@GamingAudio@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032140 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GamingAudio::GetWindowTitle(GamingAudio *this, char **a2, unsigned __int16 **a3)
{
  int WindowText; // eax
  __int64 v5; // rbx
  char *v6; // rax
  _BOOL8 result; // rax
  WCHAR pString[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  WindowText = InternalGetWindowText((HWND)this, pString, 260);
  result = 0;
  if ( WindowText > 1 )
  {
    v5 = WindowText + 1;
    v6 = (char *)CoTaskMemAlloc(2 * v5);
    *a2 = v6;
    if ( v6 )
    {
      if ( (int)StringCchCopyW(v6, v5, (char *)pString) >= 0 )
        return 1;
    }
  }
  return result;
}
