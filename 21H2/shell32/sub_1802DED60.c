/*
 * XREFs of sub_1802DED60 @ 0x1802DED60
 * Callers:
 *     sub_1802DD568 @ 0x1802DD568 (sub_1802DD568.c)
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1802DED60(__int64 a1, __int64 a2)
{
  BOOL v4; // ebx
  void *v5; // rdi
  int v6; // eax
  void *v7; // r14
  int v8; // esi
  int v9; // r10d
  _DWORD *v10; // r9
  int v11; // r10d
  __int64 v12; // r11
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-10h] BYREF

  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 208LL))(a1, &v15) >= 0 )
  {
    if ( v15 )
    {
      v16 = 0LL;
      if ( is_mul_ok((int)v15, 0x18uLL) && (int)sub_18004867C((int)v15, 1, 24LL * (int)v15, &v16) >= 0 )
      {
        pv = 0LL;
        v5 = v16;
        if ( is_mul_ok((int)v15, 0x18uLL) && (int)sub_18004867C((int)v15, 1, 24LL * (int)v15, &pv) >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)a1 + 224LL))(a1, v5, v15);
          v7 = pv;
          if ( v6 >= 0
            && (*(int (__fastcall **)(__int64, LPVOID, _QWORD, LPVOID *))(*(_QWORD *)a2 + 64LL))(a2, pv, v15, &v16) >= 0 )
          {
            v8 = v15;
            if ( (_DWORD)v16 == v15 )
            {
              v9 = 0;
              do
              {
                if ( v9 >= v8 )
                  break;
                v4 = (unsigned int)sub_1800B2248((__int64)v5 + 24 * v9, (__int64)v7 + 24 * v9)
                  && *v10 == *(_DWORD *)((char *)v10 + v12);
                v9 = v11 + 1;
              }
              while ( v4 );
            }
            else
            {
              v4 = 0;
            }
          }
          CoTaskMemFree(v7);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  return v4;
}
