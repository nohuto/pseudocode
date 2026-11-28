/*
 * XREFs of sub_18031C4A8 @ 0x18031C4A8
 * Callers:
 *     sub_18031B420 @ 0x18031B420 (sub_18031B420.c)
 *     sub_18031C30C @ 0x18031C30C (sub_18031C30C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180319D8C @ 0x180319D8C (sub_180319D8C.c)
 *     sub_18031C894 @ 0x18031C894 (sub_18031C894.c)
 *     sub_18031D818 @ 0x18031D818 (sub_18031D818.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031C4A8(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, BSTR, __int64 *); // rdi
  _QWORD *v5; // rax
  int v6; // esi
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // rcx
  char v12[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  BSTR v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+60h] [rbp-10h] BYREF

  v2 = sub_18031C894(a1);
  if ( v2 >= 0 && !*(_QWORD *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 640);
    v4 = *(__int64 (__fastcall **)(__int64, BSTR, __int64 *))(*(_QWORD *)v3 + 296LL);
    v16 = SysAllocString(L"childpages");
    v2 = v4(v3, v16, &v17);
    SysFreeString(v16);
    if ( !v2 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 96LL))(v17, &v15);
      if ( !v2 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v18);
        if ( v2 >= 0 )
        {
          v5 = sub_180049F60(v18);
          *(_QWORD *)(a1 + 96) = v5;
          if ( v5 )
          {
            v2 = 0;
            v6 = 0;
            do
            {
              if ( v6 >= v18 )
                break;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v15 + 56LL))(
                     v15,
                     (unsigned int)v6,
                     &v16);
              if ( !v2 )
              {
                v12[0] = 0;
                v2 = (**(__int64 (__fastcall ***)(BSTR, void *, __int64 *))v16)(v16, &unk_18065C1D0, &v14);
                if ( v2 >= 0 )
                {
                  v2 = sub_18031D818(v7, v14, v12, 0LL, 0);
                  if ( v2 >= 0 )
                  {
                    v8 = (__int64 *)sub_1800B8AC0(0x10uLL);
                    v9 = v8;
                    v13 = v8;
                    if ( v8 )
                    {
                      v10 = v14;
                      *((_BYTE *)v8 + 8) = v12[0];
                      *v8 = v10;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
                    }
                    else
                    {
                      v9 = 0LL;
                    }
                    if ( v9 )
                    {
                      if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 96), 0x7FFFFFFF, (__int64)v9) == -1 )
                      {
                        v2 = -2147024882;
                        sub_180319D8C(v9);
                      }
                      else
                      {
                        v2 = 0;
                      }
                    }
                    else
                    {
                      v2 = -2147024882;
                    }
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                }
                (*(void (__fastcall **)(BSTR))(*(_QWORD *)v16 + 16LL))(v16);
              }
              ++v6;
            }
            while ( !v2 );
          }
          else
          {
            v2 = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)v2;
}
