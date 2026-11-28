/*
 * XREFs of sub_18036961C @ 0x18036961C
 * Callers:
 *     sub_1802C3D58 @ 0x1802C3D58 (sub_1802C3D58.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180370A60 @ 0x180370A60 (sub_180370A60.c)
 */

__int64 __fastcall sub_18036961C(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = sub_180370A60(0LL, &unk_180635C68, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
    if ( v4 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    else
      *a1 = v6;
  }
  return (unsigned int)v4;
}
