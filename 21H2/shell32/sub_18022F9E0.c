/*
 * XREFs of sub_18022F9E0 @ 0x18022F9E0
 * Callers:
 *     sub_18022F920 @ 0x18022F920 (sub_18022F920.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022F9E0(__int64 a1, char *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // edi
  int v8; // ebx
  __int64 v9; // rbp
  unsigned int i; // esi
  char *v11; // r13
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-60h] BYREF
  int v15; // [rsp+3Ch] [rbp-5Ch] BYREF

  v4 = a3;
  memset(a2, 0, 24LL * a3);
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v14);
  if ( v8 >= 0 )
  {
    if ( v14 )
    {
      if ( v14 < v4 )
        v4 = v14;
      v9 = 0LL;
      for ( i = 0; i < v4; ++i )
      {
        if ( v8 < 0 )
          break;
        v11 = &a2[24 * v9];
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
               a1,
               i,
               &stru_180620708,
               &v13);
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 24LL))(v13, &a2[24 * v9]);
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v15);
          v9 = (unsigned int)(v9 + 1);
          *((_DWORD *)v11 + 5) = (v15 & 0x10) != 0 ? -1 : 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      *a4 = v9;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
