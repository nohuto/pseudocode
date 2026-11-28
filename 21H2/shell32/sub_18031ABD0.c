/*
 * XREFs of sub_18031ABD0 @ 0x18031ABD0
 * Callers:
 *     sub_18031ABC0 @ 0x18031ABC0 (sub_18031ABC0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031C894 @ 0x18031C894 (sub_18031C894.c)
 *     sub_18031DA5C @ 0x18031DA5C (sub_18031DA5C.c)
 */

__int64 __fastcall sub_18031ABD0(__int64 a1, __int64 a2, _DWORD *a3, LPITEMIDLIST *a4)
{
  int v8; // ebx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  void *ppv; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = sub_18031C894(a1);
  if ( v8 >= 0 )
  {
    v8 = sub_18031DA5C(a1, a2, a3);
    if ( v8 >= 0 )
    {
      if ( *a3 )
      {
        if ( *(_WORD *)(a1 + 730) )
        {
          v8 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 2856), 0LL, &stru_18061F0F8, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   0LL,
                   a1 + 730,
                   0LL,
                   &pv,
                   0LL);
            if ( v8 >= 0 )
            {
              v8 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 2856), (const ITEMIDLIST *)pv, a4);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          return (unsigned int)sub_1800358A8(*(char **)(a1 + 2856), a4);
        }
      }
    }
  }
  return (unsigned int)v8;
}
