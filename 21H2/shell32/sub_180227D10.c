/*
 * XREFs of sub_180227D10 @ 0x180227D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180227C74 @ 0x180227C74 (sub_180227C74.c)
 */

__int64 __fastcall sub_180227D10(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPBC v7; // rbx
  __int64 v8; // r8
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  void *v12; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = -1;
  if ( SHCreateItemFromIDList(a1, &riid, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(a2, &riid, &v12) >= 0 )
    {
      if ( (int)sub_180227C74(v5, v4, (LPBC *)&v10) >= 0 )
      {
        v7 = (LPBC)v10;
        if ( (int)sub_18001DC5C((__int64)ppv, v10, v6, (__int64)&riid, &v11) >= 0 )
        {
          if ( (int)sub_18001DC5C((__int64)v12, (__int64)v7, v8, (__int64)&riid, &v10) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v11 + 56LL))(
                    v11,
                    v10,
                    0x10000000LL,
                    v14) )
              v3 = 0;
            (*(void (**)(void))(*(_QWORD *)v10 + 16LL))();
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ((void (__fastcall *)(LPBC))v7->lpVtbl->Release)(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
