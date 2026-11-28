/*
 * XREFs of sub_1803F31EC @ 0x1803F31EC
 * Callers:
 *     sub_180102D80 @ 0x180102D80 (sub_180102D80.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800FACF0 @ 0x1800FACF0 (sub_1800FACF0.c)
 *     sub_1800FAD24 @ 0x1800FAD24 (sub_1800FAD24.c)
 *     sub_180102E70 @ 0x180102E70 (sub_180102E70.c)
 *     sub_180103680 @ 0x180103680 (sub_180103680.c)
 *     sub_180110500 @ 0x180110500 (sub_180110500.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F31EC(__int64 a1, const ITEMIDLIST *a2, const IID *a3, void **a4)
{
  int v8; // ebx
  void *v9; // rax
  void *v10; // rdi
  __int64 v11; // rsi
  LPVOID pv[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = sub_180102E70(a1, (__int64)a2, (__int64)&stru_18061F7A8, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 72LL))(v14, v16);
    if ( v8 >= 0 )
    {
      if ( (v16[0] & 1) != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 80LL))(v14, &v15);
        if ( v8 >= 0 )
        {
          v8 = sub_18008A634(*(const ITEMIDLIST **)(a1 + 64), a2, (LPITEMIDLIST *)pv);
          if ( v8 >= 0 )
          {
            v9 = sub_1800B8AC0(0x68uLL);
            pv[1] = v9;
            if ( v9 )
              v10 = (void *)sub_1800FAD24((__int64)v9);
            else
              v10 = 0LL;
            if ( v10 )
            {
              v11 = v15;
              v8 = sub_180110500((__int64)v10 + 8, (char *)pv[0]);
              if ( v8 >= 0 )
              {
                sub_180103680((__int64)v10, v11);
                v8 = QISearch(v10, &stru_1805C2880, a3, a4);
              }
              sub_1800FACF0((volatile signed __int32 *)v10);
            }
            else
            {
              v8 = -2147024882;
            }
            CoTaskMemFree(pv[0]);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      else
      {
        v8 = -2147467262;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
