/*
 * XREFs of sub_1804CA354 @ 0x1804CA354
 * Callers:
 *     sub_1804C8F10 @ 0x1804C8F10 (sub_1804C8F10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CA354(__int64 a1, _WORD *a2, int a3)
{
  HRESULT v5; // ebx
  __int128 v7; // [rsp+40h] [rbp-48h] BYREF
  void *v8; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+58h] [rbp-30h] BYREF

  v9 = a3;
  v8 = 0LL;
  v7 = xmmword_180620FB8;
  v5 = AssocCreate((CLSID *)&v7, &stru_180620E20, &v8);
  if ( v5 < 0 )
    goto LABEL_5;
  v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
         v8,
         0LL,
         a1 + 576,
         0LL,
         0LL);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, _WORD *, int *))(*(_QWORD *)v8 + 32LL))(
           v8,
           64LL,
           4LL,
           0LL,
           a2,
           &v9);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v5 < 0 )
LABEL_5:
    *a2 = 0;
  return (unsigned int)v5;
}
