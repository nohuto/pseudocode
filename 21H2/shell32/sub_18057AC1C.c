/*
 * XREFs of sub_18057AC1C @ 0x18057AC1C
 * Callers:
 *     _wchdir @ 0x1802D258C (_wchdir.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057AC1C(PCNZWCH lpString1, char *a2)
{
  unsigned int v4; // ebx
  wchar_t *v5; // rdx
  __int64 cchCount2; // rdx
  __int64 v8; // rcx
  DWORD nSize; // [rsp+30h] [rbp-48h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-40h] BYREF

  v4 = -2147024809;
  if ( lpString1 && a2 && !wcschr(lpString1, 0x40u) )
  {
    nSize = 16;
    if ( !GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) )
      return (unsigned int)sub_1800B4744();
    v5 = wcschr(lpString1, 0x5Cu);
    if ( !v5 )
      return (unsigned int)sub_180093F10(a2, 273LL, (const char *)L"%s\\%s", Buffer, lpString1);
    cchCount2 = v5 - lpString1;
    v8 = -1LL;
    do
      ++v8;
    while ( Buffer[v8] );
    if ( v8 == (unsigned int)cchCount2 && CompareStringW(0x7Fu, 1u, lpString1, cchCount2, Buffer, cchCount2) == 2 )
      return (unsigned int)sub_180092E30(a2, 273LL, (__int64)lpString1);
  }
  return v4;
}
