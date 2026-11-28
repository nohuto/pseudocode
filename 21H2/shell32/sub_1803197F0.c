/*
 * XREFs of sub_1803197F0 @ 0x1803197F0
 * Callers:
 *     sub_18031A210 @ 0x18031A210 (sub_18031A210.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803197F0(__int64 a1, __int64 a2, __int64 a3)
{
  LPVOID *v3; // rdi
  __int64 v5; // rcx
  IID ObjectCLSID; // [rsp+40h] [rbp-28h] BYREF

  v3 = (LPVOID *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805DD3D0;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 8) = off_1805DD3A8;
  *(_QWORD *)(a1 + 32) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 88LL));
  ObjectCLSID = *(IID *)(*(_QWORD *)(a1 + 32) + 2832LL);
  v5 = -*(_QWORD *)&ObjectCLSID.Data1;
  if ( !*(_QWORD *)&ObjectCLSID.Data1 )
    v5 = -*(_QWORD *)ObjectCLSID.Data4;
  if ( v5 )
    sub_180098EA4(&ObjectCLSID, 0LL, 0x401u, 1, 2u, (IID *)&stru_180619AF0, v3);
  return a1;
}
