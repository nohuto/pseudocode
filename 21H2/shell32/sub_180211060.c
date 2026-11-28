/*
 * XREFs of sub_180211060 @ 0x180211060
 * Callers:
 *     sub_180211390 @ 0x180211390 (sub_180211390.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180211060(__int64 a1)
{
  int v2; // ebx
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 984);
  if ( v3 )
  {
    v2 = (**v3)(v3, &unk_180650570, &v7);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      v5 = v7;
      v2 = v4;
      *(_OWORD *)(a1 + 940) = *(_OWORD *)&xmmword_180622258;
      *(_DWORD *)(a1 + 956) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
