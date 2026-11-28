/*
 * XREFs of sub_1804814D0 @ 0x1804814D0
 * Callers:
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804811F4 @ 0x1804811F4 (sub_1804811F4.c)
 */

__int64 __fastcall sub_1804814D0(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 v4; // [rsp+40h] [rbp-30h] BYREF
  int v5; // [rsp+48h] [rbp-28h] BYREF
  int v6; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v7[20]; // [rsp+54h] [rbp-1Ch] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 120) + 48LL))(
             *(_QWORD *)(a1 + 120),
             49LL,
             1LL,
             &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, const IID *, __int64 *))(**(_QWORD **)(a1 + 120) + 72LL))(
                 *(_QWORD *)(a1 + 120),
                 0LL,
                 0LL,
                 49LL,
                 1,
                 &stru_18061AB00,
                 &v4);
      if ( (int)result >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v5) >= 0 )
        {
          if ( v5 )
          {
            for ( i = 0; (int)i < v5; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v4 + 32LL))(v4, i, v7) >= 0 )
              {
                v6 = 1;
                sub_1804811F4(a1, &v6);
              }
            }
          }
        }
        return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  return result;
}
