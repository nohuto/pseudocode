/*
 * XREFs of sub_18044CAB8 @ 0x18044CAB8
 * Callers:
 *     sub_18044CC1C @ 0x18044CC1C (sub_18044CC1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180265380 @ 0x180265380 (sub_180265380.c)
 */

__int64 __fastcall sub_18044CAB8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v9);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
    if ( v3 >= 0 )
    {
      if ( v12 )
      {
        v3 = sub_1801E3010(v5, v4, &v8);
        if ( v3 >= 0 )
        {
          v6 = 0;
          do
          {
            if ( v6 >= v12 )
              break;
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   v6,
                   &stru_180634838,
                   &v11);
            if ( v3 >= 0 )
            {
              v3 = sub_180265380(v11, &v10);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v8 + 40LL))(v8, v10);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            ++v6;
          }
          while ( v3 >= 0 );
          if ( v3 >= 0 )
            (**(void (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_18061F018, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      else
      {
        v3 = -2147467259;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v3;
}
