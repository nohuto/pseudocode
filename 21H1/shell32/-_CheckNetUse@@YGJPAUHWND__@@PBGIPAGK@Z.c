/*
 * XREFs of ?_CheckNetUse@@YGJPAUHWND__@@PBGIPAGK@Z @ 0x69AA175F
 * Callers:
 *     _SHValidateUNC@12 @ 0x69AA1E30 (_SHValidateUNC@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?NetPathExists@@YGHPBGPAK@Z @ 0x69AA15D5 (-NetPathExists@@YGHPBGPAK@Z.c)
 */

int __userpurge _CheckNetUse@<eax>(
        WCHAR *a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        LPWSTR lpAccessName,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  DWORD v9; // ecx
  DWORD v10; // eax
  _NETRESOURCEW NetResource; // [esp+Ch] [ebp-30h] BYREF
  DWORD BufferSize; // [esp+2Ch] [ebp-10h] BYREF
  DWORD Result; // [esp+30h] [ebp-Ch] BYREF

  BufferSize = 260;
  v9 = ((unsigned __int8)a3 & 8) != 0 ? 1 : 4;
  if ( ((unsigned __int8)a3 & 2) == 0 )
    v9 |= 8u;
  if ( ((unsigned __int8)a3 & 1) != 0 )
    v9 |= 0x80u;
  if ( ((unsigned __int8)a3 & 4) != 0 )
    v9 |= 0x200u;
  NetResource.lpLocalName = 0;
  NetResource.lpProvider = 0;
  NetResource.lpRemoteName = a1;
  NetResource.dwType = (((unsigned __int8)a3 & 4) != 0) + 1;
  v10 = WNetUseConnectionW(a2, &NetResource, 0, 0, v9, lpAccessName, &BufferSize, &Result);
  if ( v10 )
  {
    SetLastError(v10);
    return -2147467259;
  }
  if ( ((unsigned __int8)a3 & 4) != 0 && (!NetPathExists(a1, &Result) || Result != 2) )
  {
    SetLastError(0x32u);
    return -2147467259;
  }
  return 0;
}
