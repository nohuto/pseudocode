/*
 * XREFs of sub_180319458 @ 0x180319458
 * Callers:
 *     sub_180316FD0 @ 0x180316FD0 (sub_180316FD0.c)
 *     sub_1803171A0 @ 0x1803171A0 (sub_1803171A0.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180319458(__int64 a1, int a2, __int64 *a3)
{
  int result; // eax
  IUnknown *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-458h] BYREF
  void *ppv; // [rsp+28h] [rbp-450h] BYREF
  int v10; // [rsp+30h] [rbp-448h] BYREF
  WCHAR Buffer[526]; // [rsp+34h] [rbp-444h] BYREF

  v10 = a2;
  memset(Buffer, 0, 0x410uLL);
  result = LoadStringW(hInstance, a2 != 0 ? 49874 : 49879, Buffer, 260);
  v7 = *(IUnknown **)(a1 + 24);
  if ( v7 )
  {
    result = SHGetItemFromObject(v7, &riid, &ppv);
    if ( result >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2148007937LL, &pv) >= 0 )
      {
        if ( (int)sub_180092E30(&Buffer[260], 260LL, (__int64)pv) >= 0 )
          sub_180005BB0(a3, word_180701B94, &v10, 0x414u);
        CoTaskMemFree(pv);
      }
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return result;
}
