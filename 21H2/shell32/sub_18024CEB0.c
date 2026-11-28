/*
 * XREFs of sub_18024CEB0 @ 0x18024CEB0
 * Callers:
 *     sub_1800074D4 @ 0x1800074D4 (sub_1800074D4.c)
 * Callees:
 *     sub_18005EB1C @ 0x18005EB1C (sub_18005EB1C.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024DF5C @ 0x18024DF5C (sub_18024DF5C.c)
 *     sub_18024E0A0 @ 0x18024E0A0 (sub_18024E0A0.c)
 */

__int64 __fastcall sub_18024CEB0(const WCHAR *a1, WCHAR *a2)
{
  HRESULT v3; // ebx
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  if ( !StrChrW_0(a1, 0x2Cu) )
    return (unsigned int)-2147024894;
  v3 = sub_18024DF5C(a2);
  if ( v3 >= 0 )
  {
    PathUnquoteSpacesW(a2);
    if ( !*PathFindExtensionW(a2) )
      sub_1800AF960(a2, 260LL, (__int64)L".dll");
    if ( (unsigned int)sub_18005EB1C(a2) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW(a2, &ppwsz) && ((unsigned __int8)ppwsz & 0x10) == 0 )
        return 0;
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW(a2) )
      return (unsigned int)-2147024894;
    v3 = SHStrDupW(a2, &ppwsz);
    if ( v3 >= 0 )
    {
      v3 = sub_18024E0A0(ppwsz, a2);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v3;
}
