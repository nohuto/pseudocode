/*
 * XREFs of sub_1804AE43C @ 0x1804AE43C
 * Callers:
 *     sub_1804AB0D0 @ 0x1804AB0D0 (sub_1804AB0D0.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180364AA4 @ 0x180364AA4 (sub_180364AA4.c)
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 *     sub_1804AE930 @ 0x1804AE930 (sub_1804AE930.c)
 */

__int64 __fastcall sub_1804AE43C(__int64 a1, __int64 a2, unsigned int a3, const ITEMIDLIST *a4, void **ppv)
{
  int v9; // ebx
  const ITEMIDLIST *v10; // rcx
  IShellFolder *v11; // rdi
  int v12; // r9d
  int v14[2]; // [rsp+30h] [rbp-40h] BYREF
  int v15[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+58h] [rbp-18h] BYREF

  *ppv = 0LL;
  v9 = sub_1804AE404(a1, a2);
  if ( v9 >= 0 )
  {
    v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 136))(
           *(_QWORD *)(a1 + 136),
           &unk_1806366F8,
           &v18);
    if ( v9 >= 0 )
    {
      v10 = *(const ITEMIDLIST **)(a1 + 120);
      v11 = (IShellFolder *)((a1 + 24) & -(__int64)(a1 != 0));
      v9 = SHCreateItemWithParent(v10, v11, a4, &riid, &ppvItem);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v18 + 24LL))(
               v18,
               ppvItem,
               &stru_180625EE0,
               0LL,
               &v16);
        if ( v9 >= 0 )
        {
          if ( (int)sub_180081AB4(v16, (__int64)&stru_18061F0F8, v14, 0LL) >= 0 )
          {
            if ( (int)sub_180364AA4(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v14, &v19) >= 0 && v19 == 1 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)v14 + 32LL))(
                     *(_QWORD *)v14,
                     a2,
                     a3,
                     v15);
              if ( !v9 )
              {
                v9 = sub_1804AE930(v14[0], v15[0], (int)v11, v12, ppv);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
              }
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v16)[2])(v16);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v9;
}
