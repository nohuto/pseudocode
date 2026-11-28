/*
 * XREFs of ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YGJPAUHWND__@@QBUtagRECT@@@Z @ 0x103E518E
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z @ 0x10321400 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UAGJPBUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall ImmersiveOwnedWindowHelper::RepositionOwnedWindows(HWND a1, int *a2)
{
  int result; // eax
  LPARAM v4; // [esp+4h] [ebp-1Ch] BYREF
  int lParam_4; // [esp+Ch] [ebp-14h]
  int v6; // [esp+10h] [ebp-10h]
  int v7; // [esp+14h] [ebp-Ch]
  int v8; // [esp+18h] [ebp-8h]

  HIDWORD(v4) = GetAncestor(a1, 2u);
  lParam_4 = *a2++;
  v6 = *a2++;
  v7 = *a2;
  v8 = a2[1];
  if ( !HIDWORD(v4) )
    return -2147023496;
  LODWORD(v4) = (char *)&v4 + 4;
  if ( EnumWindows((WNDENUMPROC)ImmersiveOwnedWindowHelper::EnumImmersiveComponentOwnedWindows, v4) )
    return -2147023496;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
