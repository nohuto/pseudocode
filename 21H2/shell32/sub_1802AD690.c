/*
 * XREFs of sub_1802AD690 @ 0x1802AD690
 * Callers:
 *     sub_1802A9DF0 @ 0x1802A9DF0 (sub_1802A9DF0.c)
 *     sub_1802AC058 @ 0x1802AC058 (sub_1802AC058.c)
 *     sub_1802AC438 @ 0x1802AC438 (sub_1802AC438.c)
 *     sub_1802ACE1C @ 0x1802ACE1C (sub_1802ACE1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802ACEEC @ 0x1802ACEEC (sub_1802ACEEC.c)
 */

__int64 __fastcall sub_1802AD690(__int64 a1, char a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  IUnknown *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 104LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, &v7);
      if ( v3 >= 0 )
      {
        v3 = sub_1802ACEEC(a1, v7, a2 | 1u);
        ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v3;
}
