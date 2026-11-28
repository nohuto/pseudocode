/*
 * XREFs of sub_1801236C4 @ 0x1801236C4
 * Callers:
 *     sub_180123698 @ 0x180123698 (sub_180123698.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180123608 @ 0x180123608 (sub_180123608.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801236C4(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+3Ch] [rbp-1Ch] BYREF
  int v14; // [rsp+40h] [rbp-18h] BYREF

  if ( CoGetApartmentType((APTTYPE *)&v13, (APTTYPEQUALIFIER *)&v14) < 0 || !v13 || v13 == 3 )
    v5 = 0;
  else
    v5 = 4;
  v12 = 0;
  v6 = sub_180123608(&v11, (__int64)&v12, a3);
  v7 = *v6;
  *v6 = 0LL;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    sub_18005FD40(v8);
  }
  v9 = SHTaskPoolQueueTask(v5, 32LL, a2, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v9 >= 0 )
    return v12;
  return (unsigned int)v9;
}
