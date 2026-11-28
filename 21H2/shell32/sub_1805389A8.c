/*
 * XREFs of sub_1805389A8 @ 0x1805389A8
 * Callers:
 *     sub_180280810 @ 0x180280810 (sub_180280810.c)
 *     sub_1802866A0 @ 0x1802866A0 (sub_1802866A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805389A8(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &stru_18061F0F8, &v6) >= 0 )
  {
    if ( (int)SHCORE_142(v6, v7) >= 0 )
    {
      v4 = v7[0] - *a2;
      if ( v7[0] == *a2 )
        v4 = v7[1] - a2[1];
      if ( !v4 )
        v3 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
