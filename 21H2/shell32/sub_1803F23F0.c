/*
 * XREFs of sub_1803F23F0 @ 0x1803F23F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F23F0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 24))(*(_QWORD *)(a1 + 24), &unk_180628C28, &v6);
  if ( v4 < 0 )
  {
    if ( v4 == -2147467262 )
      v4 = -2147467263;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a3);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}
