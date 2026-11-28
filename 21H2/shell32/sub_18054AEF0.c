/*
 * XREFs of sub_18054AEF0 @ 0x18054AEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E6E64 @ 0x1800E6E64 (sub_1800E6E64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_18054AEF0(__int64 a1, _QWORD *a2)
{
  int v5; // ebx
  int (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  v5 = sub_1800E6E64(a1);
  if ( v5 >= 0 )
  {
    v6 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
    v5 = 1;
    if ( v6 )
    {
      if ( (**v6)(v6, &stru_1806222B0, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &stru_18061F0F8, &v9) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, &v10) >= 0 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 48LL))(v7, v10, &pv) >= 0 )
            {
              v5 = sub_18054C270(*(_QWORD *)(a1 + 112), pv, a2);
              if ( v5 >= 0 )
              {
                if ( *(_DWORD *)(a1 + 32) )
                  v5 = sub_180551F0C(a2);
              }
              CoTaskMemFree(pv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
