/*
 * XREFs of sub_180382FB0 @ 0x180382FB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180387664 @ 0x180387664 (sub_180387664.c)
 *     sub_180388040 @ 0x180388040 (sub_180388040.c)
 */

__int64 __fastcall sub_180382FB0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  _DWORD *v7; // r8
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (unsigned int)sub_180388040() )
  {
    *v7 = 49;
  }
  else
  {
    v5 = sub_180387664(v6, 0LL, 0LL, &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 128LL))(v9, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v5;
}
