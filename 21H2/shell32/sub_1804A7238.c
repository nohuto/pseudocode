/*
 * XREFs of sub_1804A7238 @ 0x1804A7238
 * Callers:
 *     sub_1804A6800 @ 0x1804A6800 (sub_1804A6800.c)
 *     sub_1804A6BC0 @ 0x1804A6BC0 (sub_1804A6BC0.c)
 *     sub_1804A7068 @ 0x1804A7068 (sub_1804A7068.c)
 *     sub_1804A712C @ 0x1804A712C (sub_1804A712C.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A7238(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  void *v6; // rcx
  _WORD *v8; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, _WORD **, _QWORD))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         a3,
         a2,
         0LL,
         &v8,
         0LL);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)sub_180015DE8(v8) )
    {
      *a4 = v6;
    }
    else
    {
      v5 = -2147467259;
      CoTaskMemFree(v6);
    }
  }
  return (unsigned int)v5;
}
