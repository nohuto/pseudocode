/*
 * XREFs of sub_1805147C0 @ 0x1805147C0
 * Callers:
 *     sub_180513F90 @ 0x180513F90 (sub_180513F90.c)
 *     sub_180514080 @ 0x180514080 (sub_180514080.c)
 * Callees:
 *     sub_18002B340 @ 0x18002B340 (sub_18002B340.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051468C @ 0x18051468C (sub_18051468C.c)
 */

__int64 __fastcall sub_1805147C0(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // esi
  void **v4; // r14
  __int64 v5; // rcx
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  unsigned int i; // r15d
  __int64 v9; // rcx
  LPVOID v11; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v4 = (void **)(a1 + 96);
    if ( !*(_QWORD *)(a1 + 96) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, LPVOID *))(**(_QWORD **)(a1 + 72) + 40LL))(
             *(_QWORD *)(a1 + 72),
             &v13,
             &v11);
      if ( !v3 )
      {
        v5 = v13;
        v7 = v13;
        v6 = 8LL * v13;
        *(_DWORD *)(a1 + 88) = 0;
        *v4 = 0LL;
        if ( is_mul_ok(v7, 8uLL) )
        {
          v3 = sub_18004867C(v5, 1, v6, v4);
          if ( v3 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 112LL))(
              *(_QWORD *)(a1 + 64),
              1LL,
              0LL);
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), 1LL);
            for ( i = 0; i < v13; ++i )
            {
              if ( v3 < 0 )
                break;
              if ( (unsigned int)sub_18002B340(*((__int64 **)v11 + i)) )
              {
                IUnknown_Set((IUnknown **)*v4 + *(int *)(a1 + 88), *((IUnknown **)v11 + i));
                v9 = *((_QWORD *)*v4 + *(int *)(a1 + 88));
                v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 40LL))(v9, 0LL, &pv);
                if ( v3 >= 0 )
                {
                  v3 = sub_18051468C(
                         a1,
                         *((int (__fastcall ****)(_QWORD, void *, __int64 *))*v4 + *(int *)(a1 + 88)),
                         (__int64)pv,
                         *(_DWORD *)(a1 + 88));
                  CoTaskMemFree(pv);
                }
                ++*(_DWORD *)(a1 + 88);
              }
            }
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
              *(_QWORD *)(a1 + 64),
              1LL,
              0xFFFFFFFFLL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 112LL))(
              *(_QWORD *)(a1 + 64),
              1LL,
              1LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 128LL))(*(_QWORD *)(a1 + 64), 0LL);
          }
        }
        else
        {
          v3 = -2147024362;
        }
        if ( v13 )
        {
          do
            sub_180034C18((__int64 *)v11 + v1++);
          while ( v1 < v13 );
        }
        CoTaskMemFree(v11);
      }
    }
  }
  return (unsigned int)v3;
}
