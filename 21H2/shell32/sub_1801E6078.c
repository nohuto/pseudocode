/*
 * XREFs of sub_1801E6078 @ 0x1801E6078
 * Callers:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 * Callees:
 *     sub_18002641C @ 0x18002641C (sub_18002641C.c)
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E46F0 @ 0x1801E46F0 (sub_1801E46F0.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 */

__int64 __fastcall sub_1801E6078(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  BOOL v6; // edi
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  void *v10; // [rsp+28h] [rbp-31h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h] BYREF
  int v13; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-11h] BYREF
  int v15; // [rsp+58h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v17[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int v18; // [rsp+88h] [rbp+2Fh]

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a1 + 88LL))(
         a1,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*v9)[8])(v9, &v13);
    if ( v4 >= 0 )
    {
      if ( v13 == 1 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 80LL))(a1, v14);
        if ( v4 >= 0 )
        {
          v5 = (int)sub_18002641C((__int64)v14);
          v4 = sub_18002F890(0LL, (__int64)v14, &stru_180622640, &v10);
          if ( v4 >= 0 )
          {
            v4 = (*v9)[9](v9, (void *)&stru_180634818, &v12);
            if ( v4 >= 0 )
            {
              v6 = 0;
              do
              {
                if ( v6 || (int)sub_1801E4870(v12, (__int64)&stru_180619E58, &v11) < 0 )
                  break;
                memset(&pvar, 0, sizeof(pvar));
                v4 = sub_1801E46F0(v11, (__int64)v17, 0LL, (__int64)&pvar);
                if ( v4 >= 0 )
                {
                  if ( v18 == v15 )
                  {
                    v7 = v17[0] - v14[0];
                    if ( v17[0] == v14[0] )
                      v7 = v17[1] - v14[1];
                    if ( !v7 )
                    {
                      v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v10 + 72LL))(v10, &pvar);
                      v6 = v5 == 0;
                    }
                  }
                  PropVariantClear(&pvar);
                }
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v11)[2])(v11);
              }
              while ( v4 >= 0 );
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 40LL))(v10, a2);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      else if ( v13 == 3 )
      {
        v4 = sub_1801E46F0(v9, 0LL, 0LL, a2);
      }
      else
      {
        v4 = -2147467259;
      }
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v9)[2])(v9);
  }
  return (unsigned int)v4;
}
