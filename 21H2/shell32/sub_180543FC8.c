/*
 * XREFs of sub_180543FC8 @ 0x180543FC8
 * Callers:
 *     sub_18052DAC8 @ 0x18052DAC8 (sub_18052DAC8.c)
 *     sub_18052DFE4 @ 0x18052DFE4 (sub_18052DFE4.c)
 *     sub_1805441E8 @ 0x1805441E8 (sub_1805441E8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180543FC8(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  PWSTR v4; // rdi
  int v5; // eax
  DWORD nSize; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+468h] [rbp+360h] BYREF

  v3 = -2147024809;
  if ( !a1 )
    return (unsigned int)v3;
  v3 = sub_180092E30(pszStart, 513LL, a1);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v4 = StrChrW_0(pszStart, 0x5Cu);
  if ( v4 )
  {
    v3 = sub_1800C6D7C(String2, 256LL, (__int64)pszStart, v4 - pszStart);
    if ( v3 < 0 )
      return (unsigned int)v3;
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) )
    {
      if ( lstrcmpiW(Buffer, String2) )
      {
        *v4 = 43;
        goto LABEL_11;
      }
      v5 = sub_180092E30(pszStart, 513LL, (__int64)(v4 + 1));
    }
    else
    {
      v5 = sub_1800B4744();
    }
    v3 = v5;
  }
LABEL_11:
  if ( v3 >= 0 )
    return (unsigned int)sub_180092E30(a2, 260LL, (__int64)pszStart);
  return (unsigned int)v3;
}
