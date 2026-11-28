/*
 * XREFs of sub_1804E2EB4 @ 0x1804E2EB4
 * Callers:
 *     sub_1804E2A70 @ 0x1804E2A70 (sub_1804E2A70.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E0ED0 @ 0x1804E0ED0 (sub_1804E0ED0.c)
 *     sub_1804E16CC @ 0x1804E16CC (sub_1804E16CC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E2EB4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, _QWORD, const IID *, __int64 *); // rbx
  char v10; // al
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, const IID *, __int64 *); // rdi
  __int64 v14; // r8
  int v15; // eax
  _BYTE v17[8]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), &v21);
  if ( v8 >= 0 && v21 < *(_DWORD *)(a1 + 28) )
  {
    v20 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 40LL);
    sub_18001757C(&v20);
    v8 = v9(a2, a3, *(unsigned int *)(a1 + 28), 0LL, &stru_180634828, &v20);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      if ( v8 >= 0 )
      {
        v10 = 0;
        v17[0] = 0;
        v11 = 0;
        if ( v19 )
        {
          while ( !v10 )
          {
            v18 = 0LL;
            v12 = v20;
            v13 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v20 + 32LL);
            sub_18001757C(&v18);
            v8 = v13(v12, v11, &stru_18061F1E8, &v18);
            if ( v8 >= 0
              && (int)sub_1804E16CC(a1, v18) >= 0
              && (int)sub_1804E0ED0(a4, v18, a3, (__int64)v17) >= 0
              && !v17[0] )
            {
              LOBYTE(v14) = a3 == 0;
              v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 16LL))(a1, v18, v14);
              if ( v15 < 0 )
                sub_180121B74(
                  (int)retaddr,
                  230,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                  v15);
            }
            sub_18001757C(&v18);
            if ( ++v11 >= v19 )
              break;
            v10 = v17[0];
          }
        }
      }
    }
    sub_18001757C(&v20);
  }
  return (unsigned int)v8;
}
