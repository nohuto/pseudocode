/*
 * XREFs of sub_1803EC6B0 @ 0x1803EC6B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE090 @ 0x1803EE090 (sub_1803EE090.c)
 */

__int64 __fastcall sub_1803EC6B0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a2 + 16) = 0;
  v3 = sub_1803EE090(a1, &stru_180622598, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 200LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
