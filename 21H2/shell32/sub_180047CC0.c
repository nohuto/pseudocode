/*
 * XREFs of sub_180047CC0 @ 0x180047CC0
 * Callers:
 *     sub_18005AA0C @ 0x18005AA0C (sub_18005AA0C.c)
 *     sub_18005DF64 @ 0x18005DF64 (sub_18005DF64.c)
 *     sub_180086354 @ 0x180086354 (sub_180086354.c)
 *     sub_180086C9C @ 0x180086C9C (sub_180086C9C.c)
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_1800A0960 @ 0x1800A0960 (sub_1800A0960.c)
 *     sub_1800CC914 @ 0x1800CC914 (sub_1800CC914.c)
 *     sub_180248360 @ 0x180248360 (sub_180248360.c)
 *     sub_18024C478 @ 0x18024C478 (sub_18024C478.c)
 *     sub_1803B8DD4 @ 0x1803B8DD4 (sub_1803B8DD4.c)
 *     sub_1803B9564 @ 0x1803B9564 (sub_1803B9564.c)
 *     sub_180586AE4 @ 0x180586AE4 (sub_180586AE4.c)
 *     sub_180586BD8 @ 0x180586BD8 (sub_180586BD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180047CC0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  bool v9; // cc
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  char *v12; // rdi
  unsigned __int64 v13; // rbp
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v6 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v7 = v6 - v5;
        v8 = v5 + 4096;
        v9 = v7 <= 0x1000;
        v10 = a2;
        if ( v9 )
          v8 = v6;
        if ( a2 <= v8 )
          v10 = v8;
        if ( v10 <= 0xFFFFFFFE )
        {
          v2 = v8;
          if ( a2 > v8 )
            v2 = a2;
        }
        v11 = 8 * v2;
        if ( is_mul_ok(v2, 8uLL) )
        {
          v12 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v2);
          if ( v12 )
          {
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v13 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              if ( v13 > v11 )
                memset(&v12[v11], 0, v13 - v11);
            }
            result = 0LL;
            *(_QWORD *)(a1 + 24) = v2;
            *(_QWORD *)a1 = v12;
          }
          else
          {
            return 2147942414LL;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
