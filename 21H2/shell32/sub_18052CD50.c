/*
 * XREFs of sub_18052CD50 @ 0x18052CD50
 * Callers:
 *     sub_18052E228 @ 0x18052E228 (sub_18052E228.c)
 * Callees:
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052CEF4 @ 0x18052CEF4 (sub_18052CEF4.c)
 *     sub_18053AF58 @ 0x18053AF58 (sub_18053AF58.c)
 *     sub_18057A9F8 @ 0x18057A9F8 (sub_18057A9F8.c)
 *     sub_18057AEE8 @ 0x18057AEE8 (sub_18057AEE8.c)
 */

_BOOL8 __fastcall sub_18052CD50(PCNZWCH lpString2)
{
  BOOL v2; // ebx
  void *v3; // rcx
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  PCNZWCH lpString1; // [rsp+68h] [rbp+28h] BYREF
  PSID Sid; // [rsp+70h] [rbp+30h] BYREF
  __int64 v8; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  if ( (int)sub_18052CEF4(lpString2, &v8) < 0 )
  {
    if ( (int)sub_1800A15B8(v3, (LPWSTR *)&StringSid) >= 0 )
    {
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        if ( (int)sub_18057A9F8(Sid) >= 0 && (_DWORD)lpString1 == 501 && (int)sub_18057AEE8(Sid, &lpString1) >= 0 )
        {
          v2 = CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
          CoTaskMemFree((LPVOID)lpString1);
        }
        LocalFree(Sid);
      }
      LocalFree((HLOCAL)StringSid);
    }
  }
  else
  {
    if ( (int)sub_18053AF58(v8, &unk_180626238, &lpString1) >= 0 )
      LOBYTE(v2) = (_DWORD)lpString1 == 501;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v2;
}
