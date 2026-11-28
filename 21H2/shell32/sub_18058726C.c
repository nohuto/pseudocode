/*
 * XREFs of sub_18058726C @ 0x18058726C
 * Callers:
 *     sub_180407460 @ 0x180407460 (sub_180407460.c)
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 * Callees:
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029DA80 @ 0x18029DA80 (sub_18029DA80.c)
 */

__int64 __fastcall sub_18058726C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  DWORD pid; // eax
  PCWSTR pszName[3]; // [rsp+20h] [rbp-48h] BYREF
  PROPERTYKEY ppropkey; // [rsp+38h] [rbp-30h] BYREF

  memset(pszName, 0, sizeof(pszName));
  *(_OWORD *)a2 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a2 + 16) = 0;
  v3 = sub_1800C69B8((LPVOID *)pszName, a1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v3 >= 0 )
  {
    sub_18029DA80(pszName);
    v3 = PSGetPropertyKeyFromName(pszName[0], &ppropkey);
    if ( v3 >= 0 )
    {
      pid = ppropkey.pid;
      *(GUID *)a2 = ppropkey.fmtid;
      *(_DWORD *)(a2 + 16) = pid;
    }
  }
  sub_1800A2B50((void **)pszName);
  return (unsigned int)v3;
}
