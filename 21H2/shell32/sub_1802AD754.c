/*
 * XREFs of sub_1802AD754 @ 0x1802AD754
 * Callers:
 *     sub_1802ACE1C @ 0x1802ACE1C (sub_1802ACE1C.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A975C @ 0x1802A975C (sub_1802A975C.c)
 *     sub_1802AC1BC @ 0x1802AC1BC (sub_1802AC1BC.c)
 *     sub_1802ACEEC @ 0x1802ACEEC (sub_1802ACEEC.c)
 */

__int64 __fastcall sub_1802AD754(__int64 a1)
{
  int v2; // esi
  IUnknown *v3; // rdx
  __int64 v4; // rcx
  void *v5; // r8
  void *ppv; // [rsp+20h] [rbp-18A8h] BYREF
  CHAR pszDst[2096]; // [rsp+30h] [rbp-1898h] BYREF
  WCHAR pszPath[2088]; // [rsp+860h] [rbp-1068h] BYREF

  v2 = sub_1802AC1BC(a1, pszPath);
  if ( v2 >= 0 )
  {
    if ( SHCreateItemFromParsingName(pszPath, 0LL, &riid, &ppv) < 0 )
    {
      v4 = *(_QWORD *)(a1 + 80);
      if ( (*(_BYTE *)(v4 + 40) & 0x20) != 0 )
      {
        if ( *(_DWORD *)(v4 + 116) )
        {
          v5 = pszPath;
        }
        else
        {
          SHUnicodeToAnsi(pszPath, pszDst, 2084);
          v4 = *(_QWORD *)(a1 + 80);
          v5 = pszDst;
        }
        return (unsigned int)sub_1802A975C(v4, (unsigned int)(*(_DWORD *)(v4 + 116) != 0) + 3, (__int64)v5) != 0
             ? 0x800704C7
             : 0;
      }
    }
    else
    {
      v3 = (IUnknown *)ppv;
      *(_DWORD *)(a1 + 56) = 0;
      v2 = sub_1802ACEEC(a1, v3, 13);
      if ( v2 >= 0 )
        *(_DWORD *)(a1 + 56) = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
