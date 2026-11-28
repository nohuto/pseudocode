/*
 * XREFs of sub_180519D54 @ 0x180519D54
 * Callers:
 *     sub_180448460 @ 0x180448460 (sub_180448460.c)
 *     sub_18051B078 @ 0x18051B078 (sub_18051B078.c)
 *     sub_18051D830 @ 0x18051D830 (sub_18051D830.c)
 *     sub_18051DD94 @ 0x18051DD94 (sub_18051DD94.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A07C @ 0x18051A07C (sub_18051A07C.c)
 */

__int64 __fastcall sub_180519D54(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5, unsigned int *a6, _DWORD *a7)
{
  int v9; // ebp
  unsigned int v10; // edi
  int v11; // ebx
  int v13; // [rsp+20h] [rbp-78h]
  void *ppv; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v17[4]; // [rsp+44h] [rbp-54h] BYREF

  v9 = a1;
  *a5 = 0LL;
  if ( a7 )
    *a7 = 0;
  v10 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 120LL))(a1, &v16);
  if ( v11 >= 0 )
  {
    do
    {
      if ( *a5 || v10 >= v16 )
        break;
      v11 = sub_18051A07C(v9, a3, v10, (int)a7, v13, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)ppv + 56LL))(
                ppv,
                a4,
                805306368LL,
                v17);
        if ( !v11 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)a2 + 232LL))(
                  a2,
                  v10,
                  &riid,
                  a5);
          if ( v11 >= 0 )
          {
            if ( a6 )
              *a6 = v10;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ++v10;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 && !*a5 )
      return 1;
  }
  return (unsigned int)v11;
}
