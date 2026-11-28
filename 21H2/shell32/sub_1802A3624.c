/*
 * XREFs of sub_1802A3624 @ 0x1802A3624
 * Callers:
 *     sub_1802A3324 @ 0x1802A3324 (sub_1802A3324.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A16A4 @ 0x1802A16A4 (sub_1802A16A4.c)
 */

void __fastcall sub_1802A3624(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v9; // r15d
  _QWORD *v11; // rsi
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF

  v6 = *(_DWORD *)(a1 + 136);
  v7 = 0;
  v9 = a3;
  if ( v6 )
  {
    v11 = (_QWORD *)(a1 + 128);
    do
    {
      if ( (int)sub_1802A16A4(v11, v7, a3, &v12) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, int))(*(_QWORD *)v12 + 24LL))(
          v12,
          a2,
          v9,
          a4,
          a5,
          a6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      ++v7;
    }
    while ( v7 < v6 );
  }
}
