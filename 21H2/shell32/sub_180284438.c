/*
 * XREFs of sub_180284438 @ 0x180284438
 * Callers:
 *     sub_18001F080 @ 0x18001F080 (sub_18001F080.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180284438(__int64 a1, __int64 a2)
{
  int Instance_0; // ebx
  unsigned int i; // esi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64, LPVOID *); // rdi
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF

  Instance_0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
  if ( Instance_0 >= 0 )
  {
    Instance_0 = 1;
    if ( v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( Instance_0 != 1 )
          break;
        v10 = 0LL;
        Instance_0 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, i, &v10);
        if ( Instance_0 >= 0 )
        {
          pv = 0LL;
          v6 = v10;
          v7 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL);
          CoTaskMemFree(0LL);
          if ( v7(v6, 2147844096LL, &pv) < 0 )
          {
            v13 = 0LL;
            Instance_0 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v13);
            if ( Instance_0 >= 0 )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     0LL,
                     &unk_180616D50,
                     &unk_180634D70,
                     &v12) < 0 )
              {
                Instance_0 = 1;
              }
              else
              {
                Instance_0 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 32LL))(
                               v12,
                               v10,
                               v11);
                if ( Instance_0 >= 0 && (v11[0] & 4) != 0 )
                  Instance_0 = 0;
              }
              sub_1800056F0(&v12);
            }
            sub_180006170(&v13);
          }
          else
          {
            Instance_0 = 0;
            if ( !*(_QWORD *)(a1 + 40) )
              Instance_0 = SHCoCreateInstance_0(0LL, &stru_18061A9B8, 0LL, &stru_18061A9C8, (void **)(a1 + 40));
            if ( Instance_0 >= 0 )
              Instance_0 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 40) + 128LL))(
                             *(_QWORD *)(a1 + 40),
                             pv) != 0;
          }
          CoTaskMemFree(pv);
        }
        sub_180006170(&v10);
      }
    }
  }
  return (unsigned int)Instance_0;
}
