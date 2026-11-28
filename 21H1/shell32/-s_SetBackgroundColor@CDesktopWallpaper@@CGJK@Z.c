/*
 * XREFs of ?s_SetBackgroundColor@CDesktopWallpaper@@CGJK@Z @ 0x69C8AA6D
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

LSTATUS __usercall CDesktopWallpaper::s_SetBackgroundColor@<eax>(COLORREF a1@<ecx>, va_list a2@<edi>)
{
  LSTATUS result; // eax
  bool v4; // sf
  const unsigned __int16 *v5; // [esp+0h] [ebp-30h]
  INT aElements; // [esp+4h] [ebp-2Ch] BYREF
  COLORREF aRgbValues; // [esp+8h] [ebp-28h] BYREF
  unsigned __int16 v8[16]; // [esp+Ch] [ebp-24h] BYREF

  aRgbValues = a1;
  aElements = 1;
  if ( SetSysColors(1, &aElements, &aRgbValues) )
  {
    result = StringCchPrintfW(a2, v8, 16, L"%d %d %d", (unsigned __int8)a1, BYTE1(a1), BYTE2(a1));
    if ( result >= 0 )
      return SHRegSetString(
               L"Control Panel\\Colors",
               HKEY_CURRENT_USER,
               (const WCHAR *)&stru_69898420,
               v8,
               v5,
               (const unsigned __int16 *)aElements);
  }
  else
  {
    result = GetLastError();
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
      return -2147467259;
  }
  return result;
}
