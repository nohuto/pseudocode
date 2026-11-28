/*
 * XREFs of sub_18031D4F0 @ 0x18031D4F0
 * Callers:
 *     sub_18031B860 @ 0x18031B860 (sub_18031B860.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031D4F0(__int64 a1)
{
  IID *v2; // rcx
  int v3; // ebx
  __int64 v4; // rax
  LPVOID v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = (IID *)(a1 + 80);
  v3 = -2147467263;
  v4 = -*(_QWORD *)&v2->Data1;
  if ( !*(_QWORD *)&v2->Data1 )
    v4 = -*(_QWORD *)v2->Data4;
  if ( v4 )
  {
    v3 = sub_180098EA4(v2, 0LL, 0x401u, 1, 2u, (IID *)&stru_18065C1C0, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
             v6,
             *(_QWORD *)(a1 + 40),
             *(_QWORD *)(a1 + 96));
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
