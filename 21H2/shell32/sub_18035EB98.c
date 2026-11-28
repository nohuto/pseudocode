/*
 * XREFs of sub_18035EB98 @ 0x18035EB98
 * Callers:
 *     sub_18035E81C @ 0x18035E81C (sub_18035E81C.c)
 * Callees:
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035ED98 @ 0x18035ED98 (sub_18035ED98.c)
 *     sub_18035F258 @ 0x18035F258 (sub_18035F258.c)
 *     sub_180534884 @ 0x180534884 (sub_180534884.c)
 */

__int64 __fastcall sub_18035EB98(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // ebx
  ITEMIDLIST *pidl; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_18035ED98();
  if ( v5 >= 0 )
  {
    v5 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 104), 0LL, &stru_180622598, &ppv);
    if ( v5 >= 0 )
    {
      v5 = sub_18035F258(a1, &v8);
      if ( v5 >= 0 )
      {
        v5 = sub_180534884(*(void **)(a1 + 104));
        if ( v5 >= 0 )
        {
          if ( (unsigned int)sub_18000B75C(a1 + 8) )
            v5 = SHBindToObject(0LL, pidl, 0LL, &stru_180622598, a3);
          else
            v5 = -2147467259;
          CoTaskMemFree(pidl);
        }
        sub_180034C18(&v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
