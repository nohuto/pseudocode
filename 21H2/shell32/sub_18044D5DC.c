/*
 * XREFs of sub_18044D5DC @ 0x18044D5DC
 * Callers:
 *     sub_18044F390 @ 0x18044F390 (sub_18044F390.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18044D5DC(bool **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  ppszPath = 0LL;
  sub_1800AF488((void **)&ppszPath, 0LL);
  v2 = SHGetKnownFolderPath_0(&stru_180616FD0, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = 0;
    **a1 = GetDriveTypeW(ppszPath) == 3;
  }
  else
  {
    sub_1800D1940((int)retaddr, 405, (int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h", v2);
  }
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
  return v3;
}
