/*
 * XREFs of sub_1804ABF20 @ 0x1804ABF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 */

__int64 __fastcall sub_1804ABF20(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // ebx
  bool v5; // zf
  __int64 v6; // rax
  __int64 *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v4 = sub_1804ADBC0(a1 - 96, 1LL, a3, &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             0LL,
             &unk_180677650,
             &stru_180634A48,
             &v11);
      if ( v4 >= 0 )
      {
        v4 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_18061F018, &v8);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v8 + 40))(v8, v9);
          if ( v4 >= 0 )
          {
            while ( 1 )
            {
              v5 = (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
                     v11,
                     1LL,
                     &v10,
                     v12) == 0;
              v6 = *v8;
              if ( !v5 )
                break;
              (*(void (__fastcall **)(__int64 *, __int64))(v6 + 40))(v8, v10);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            v4 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))v6)(v8, &stru_18061F048, a2);
          }
          (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v4;
}
