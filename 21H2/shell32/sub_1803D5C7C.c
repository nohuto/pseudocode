/*
 * XREFs of sub_1803D5C7C @ 0x1803D5C7C
 * Callers:
 *     sub_1803D5478 @ 0x1803D5478 (sub_1803D5478.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D5564 @ 0x1803D5564 (sub_1803D5564.c)
 *     sub_1803D5D7C @ 0x1803D5D7C (sub_1803D5D7C.c)
 */

__int64 __fastcall sub_1803D5C7C(__int64 a1, const ITEMIDLIST *a2, _WORD *a3, int *a4, int a5)
{
  int v8; // edi
  int v9; // eax
  void *v10; // rbx
  __int64 v11; // rcx
  void *v12; // rcx
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-18h] BYREF

  v8 = sub_1803D5564(*(_QWORD *)(a1 + 56), a2, a3, *a4, pv);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromIDList(a2, &riid, &ppv);
    if ( v8 < 0 )
    {
      v10 = pv[0];
    }
    else
    {
      v9 = sub_1803D5D7C(a1, ppv);
      v10 = pv[0];
      if ( !v9 )
      {
        v11 = *(_QWORD *)(a1 + 32);
        pv[1] = ppv;
        if ( (unsigned int)sub_180043CB0(v11, a5, pv) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v12 = ppv;
          ++*a4;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          v10 = 0LL;
          v8 = 0;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)v8;
}
