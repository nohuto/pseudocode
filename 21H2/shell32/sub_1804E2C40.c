/*
 * XREFs of sub_1804E2C40 @ 0x1804E2C40
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E2C40(__int64 a1, IShellFolder *a2, __int64 a3, const ITEMIDLIST *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &stru_18061F1E8, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *, __int64 *))(*(_QWORD *)ppvItem + 112LL))(
           ppvItem,
           &qword_18061E6A0,
           &v11) >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 12) )
      {
        v6 = v11 - 0x101B5081645FF040LL;
        if ( v11 == 0x101B5081645FF040LL )
          v6 = v12 - 0x4E952F00AA00089FLL;
        if ( !v6 )
          goto LABEL_13;
      }
      v7 = v11 - 0x10693AEA21EC2020LL;
      if ( v11 == 0x10693AEA21EC2020LL )
        v7 = v12 + 0x62CFCFD4FFF7225ELL;
      if ( !v7 )
        goto LABEL_13;
      v8 = v11 - 0x44D7A00A26EE0668LL;
      if ( v11 == 0x44D7A00A26EE0668LL )
        v8 = v12 + 0x7C79369B4F418E6DLL;
      if ( !v8 )
LABEL_13:
        v5 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
