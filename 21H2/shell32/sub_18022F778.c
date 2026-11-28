/*
 * XREFs of sub_18022F778 @ 0x18022F778
 * Callers:
 *     sub_1802303D0 @ 0x1802303D0 (sub_1802303D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022F778(PROPERTYKEY *propkey, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = PROPSYS_416(&unk_180650F50, &v10);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( a2 )
    {
      while ( v6 >= 0 )
      {
        v6 = PSGetPropertyDescription(propkey, &stru_180620708, &ppv);
        if ( v6 >= 0 )
        {
          v6 = (**(__int64 (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_180628220, &v12);
          if ( v6 >= 0 )
          {
            v8 = 16LL;
            if ( propkey[1].fmtid.Data1 != -1 )
              v8 = 0LL;
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   16LL,
                   v8,
                   0LL,
                   &stru_180620708,
                   &v11);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ++v7;
        propkey = (PROPERTYKEY *)((char *)propkey + 24);
        if ( v7 >= a2 )
          goto LABEL_13;
      }
    }
    else
    {
LABEL_13:
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1806180F8, a3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
