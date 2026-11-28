/*
 * XREFs of sub_180436588 @ 0x180436588
 * Callers:
 *     sub_1804363AC @ 0x1804363AC (sub_1804363AC.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180436588(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // ebx
  HLOCAL v7; // rdi
  unsigned int v8; // esi
  int v9; // eax
  int v10; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( is_mul_ok(v13, 0x14uLL) )
    {
      v6 = sub_1800484CC(v13, 64, 20LL * v13, &hMem);
      if ( v6 >= 0 )
      {
        v7 = hMem;
        v8 = 0;
        while ( 1 )
        {
          v9 = v13;
          if ( (int)v8 >= v13 )
            break;
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 32LL))(
                  a1,
                  v8,
                  (__int64)v7 + 20 * (int)v8);
          ++v8;
          v6 = v10;
          if ( v10 < 0 )
          {
            v9 = v13;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          *a3 = v9;
          *a2 = v7;
          v7 = 0LL;
        }
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
