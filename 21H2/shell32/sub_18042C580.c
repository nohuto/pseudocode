/*
 * XREFs of sub_18042C580 @ 0x18042C580
 * Callers:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042C580(IUnknown *a1, LPITEMIDLIST *a2)
{
  signed int v3; // ebx
  __int64 v4; // r8
  WCHAR *v5; // rcx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  __int64 v8; // r8
  LPVOID pv; // [rsp+20h] [rbp-238h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &stru_180622420, &stru_180622420, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( v3 >= 0 )
    {
      v4 = 260LL;
      v5 = pszName;
      do
      {
        if ( v4 == -2147483386 )
          break;
        v6 = *(WCHAR *)((char *)v5 + &unk_18066B168 - (_UNKNOWN *)pszName);
        if ( !v6 )
          break;
        *v5++ = v6;
        --v4;
      }
      while ( v4 );
      v7 = v5 - 1;
      if ( v4 )
        v7 = v5;
      *v7 = 0;
      v3 = v4 == 0 ? 0x8007007A : 0;
      if ( v4 )
      {
        v3 = sub_1800AF960(pszName, 260LL, (__int64)pv);
        if ( v3 >= 0 )
          v3 = sub_18005DC28(pszName, 0LL, v8, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
