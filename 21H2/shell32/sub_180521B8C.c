/*
 * XREFs of sub_180521B8C @ 0x180521B8C
 * Callers:
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180521B8C(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 56LL))(a4, &v11);
  if ( v7 >= 0 )
  {
    if ( v11 )
    {
      v7 = STORAGE_SHCreateShellItemArrayFromShellItem(a3, &stru_18061F048, &v10);
      if ( v7 >= 0 )
      {
        v7 = SHCoCreateInstance_0(0LL, &stru_180625C50, 0LL, &stru_18066E8D8, &ppv);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, int))(*(_QWORD *)ppv + 72LL))(
                 ppv,
                 0LL,
                 v10,
                 a4,
                 a2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return (unsigned int)v7;
}
