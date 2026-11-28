/*
 * XREFs of sub_180541B58 @ 0x180541B58
 * Callers:
 *     sub_1804422B0 @ 0x1804422B0 (sub_1804422B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180541D08 @ 0x180541D08 (sub_180541D08.c)
 *     sub_180541DEC @ 0x180541DEC (sub_180541DEC.c)
 *     sub_180541E4C @ 0x180541E4C (sub_180541E4C.c)
 *     sub_180541F80 @ 0x180541F80 (sub_180541F80.c)
 *     sub_180542004 @ 0x180542004 (sub_180542004.c)
 *     sub_18054219C @ 0x18054219C (sub_18054219C.c)
 */

__int64 __fastcall sub_180541B58(
        const IID *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int *a8)
{
  HRESULT v11; // ebx
  unsigned __int64 v12; // rdi
  int *v13; // rsi
  __int64 v14; // rbp
  int v15; // eax
  _BYTE v17[16]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v18; // [rsp+70h] [rbp-38h]
  LPVOID ppv; // [rsp+C8h] [rbp+20h] BYREF

  v11 = -2147024809;
  if ( a4 >= 2 )
  {
    v11 = CoCreateInstance(a1, 0LL, 5u, &stru_180674400, &ppv);
    if ( v11 >= 0 )
    {
      v11 = sub_180541F80(ppv, v17);
      if ( v11 >= 0 )
      {
        v11 = sub_180542004(v17, *a3);
        if ( v11 >= 0 )
        {
          v12 = a4 - 1;
          v11 = sub_180541D08(a3 + 1, v12, &a7);
          if ( v11 >= 0 )
          {
            v13 = a8;
            v14 = a7;
            v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, _QWORD, _DWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    a2,
                    13LL,
                    a6,
                    0LL,
                    v12,
                    a7,
                    a8,
                    0LL,
                    0LL);
            v11 = v15;
            if ( v15 >= 0 )
            {
              if ( v15 )
              {
                if ( v15 == 1 && v18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
              }
              else if ( *v13 < 0 )
              {
                v11 = sub_18054219C(v17);
              }
            }
            sub_180541DEC(v14, v12);
          }
        }
        sub_180541E4C(v17);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v11;
}
