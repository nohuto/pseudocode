/*
 * XREFs of sub_1800F3848 @ 0x1800F3848
 * Callers:
 *     sub_1800F3710 @ 0x1800F3710 (sub_1800F3710.c)
 * Callees:
 *     sub_180027684 @ 0x180027684 (sub_180027684.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F3848(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = *(_DWORD *)(a1 + 640) != 0 ? 8416 : 8288;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_18061F088,
         &stru_180622598,
         &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 200LL))(v5, v6) >= 0
      && (unsigned int)sub_1800B2248((__int64)v6, (__int64)&xmmword_180622258)
      && (unsigned int)sub_180027684(a2) )
    {
      v3 &= ~0x2000u;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
