/*
 * XREFs of sub_18022BB88 @ 0x18022BB88
 * Callers:
 *     sub_18022BA18 @ 0x18022BA18 (sub_18022BA18.c)
 * Callees:
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022BB88(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 (__fastcall *v8)(__int64, __int64, void *, PROPVARIANT *); // rax
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  void *v13; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v15; // [rsp+50h] [rbp-20h] BYREF

  v8 = *(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *))(*(_QWORD *)a3 + 160LL);
  memset(&v15, 0, sizeof(v15));
  v9 = v8(a3, a4, &unk_180626598, &v15);
  if ( v9 >= 0 )
  {
    v9 = sub_18002F890(&v15, (__int64)&unk_180626598, &stru_180622640, &v13);
    if ( v9 < 0 )
    {
LABEL_12:
      PropVariantClear(&v15);
      return (unsigned int)v9;
    }
    v10 = a2 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 80LL))(v13, a5);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 72LL))(v13, a5);
    }
    v9 = v11;
LABEL_8:
    if ( v9 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v9 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v13 + 40LL))(v13, &pvar);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *))(*(_QWORD *)a3 + 152LL))(
               a3,
               a4,
               &unk_180626598,
               &pvar);
        PropVariantClear(&pvar);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    goto LABEL_12;
  }
  return (unsigned int)v9;
}
