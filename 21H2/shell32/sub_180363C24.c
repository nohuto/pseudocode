/*
 * XREFs of sub_180363C24 @ 0x180363C24
 * Callers:
 *     sub_18036389C @ 0x18036389C (sub_18036389C.c)
 *     sub_18038A570 @ 0x18038A570 (sub_18038A570.c)
 *     sub_1804CD3D0 @ 0x1804CD3D0 (sub_1804CD3D0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180363C24(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, __int64 *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a1,
         a2,
         &v10,
         &v11);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &unk_180627AF0,
             &v9);
      if ( v6 >= 0 )
      {
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, void *, __int64 *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &unk_1806281E8,
                 &v8,
                 0LL) )
          {
            break;
          }
          v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v8);
          if ( v6 >= 0 )
            ++*a5;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        while ( v6 >= 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    sub_180035558(&v11);
  }
  return (unsigned int)v6;
}
