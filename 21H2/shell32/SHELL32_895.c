/*
 * XREFs of SHELL32_895 @ 0x180058600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800586A4 @ 0x1800586A4 (sub_1800586A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_895(__int64 a1, int a2, int a3)
{
  int v3; // edi
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180620D70,
         &stru_180620D80,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_1800586A4(v8, v3, 0, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
