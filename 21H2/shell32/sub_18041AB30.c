/*
 * XREFs of sub_18041AB30 @ 0x18041AB30
 * Callers:
 *     sub_180419AB0 @ 0x180419AB0 (sub_180419AB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041B9CC @ 0x18041B9CC (sub_18041B9CC.c)
 *     sub_18041BB50 @ 0x18041BB50 (sub_18041BB50.c)
 *     sub_18041BE74 @ 0x18041BE74 (sub_18041BE74.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041AB30(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        _QWORD *a8)
{
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // r14d
  void *v12; // rsi
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, void **); // rbx
  __int64 v15; // rcx
  unsigned int v19; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-10h] BYREF

  *a8 = 0LL;
  *a7 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v19);
  if ( v9 >= 0 )
  {
    if ( v19 )
    {
      v20 = 0LL;
      if ( is_mul_ok(v19, 8uLL) )
      {
        v9 = sub_18004867C(v19, 1, 8LL * v19, &v20);
        if ( v9 >= 0 )
        {
          v10 = 0;
          v11 = 0;
          v12 = v20;
          v13 = v19;
          if ( v19 )
          {
            while ( v9 >= 0 )
            {
              v20 = 0LL;
              v14 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)a2 + 32LL);
              sub_18001757C((__int64 *)&v20);
              v9 = v14(a2, v11, &v20);
              if ( v9 >= 0 )
              {
                bstrString = 0LL;
                v9 = (*(__int64 (__fastcall **)(void *, BSTR *))(*(_QWORD *)v20 + 24LL))(v20, &bstrString);
                if ( v9 >= 0 )
                {
                  if ( (unsigned __int8)sub_18041B9CC(v15, bstrString) )
                  {
                    v9 = sub_18041BB50(
                           (unsigned int)v12 + 8 * v10,
                           a3,
                           a4,
                           a5,
                           (__int64)bstrString,
                           (__int64)v12 + 8 * v10);
                    if ( v9 >= 0 )
                      ++v10;
                  }
                }
                SysFreeString(bstrString);
              }
              sub_18001757C((__int64 *)&v20);
              ++v11;
              v13 = v19;
              if ( v11 >= v19 )
                goto LABEL_16;
            }
          }
          else
          {
LABEL_16:
            if ( v9 >= 0 )
            {
              *a7 = v10;
              *a8 = v12;
              return (unsigned int)v9;
            }
          }
          sub_18041BE74(v13);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
