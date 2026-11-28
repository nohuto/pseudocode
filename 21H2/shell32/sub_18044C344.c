/*
 * XREFs of sub_18044C344 @ 0x18044C344
 * Callers:
 *     sub_180481BB0 @ 0x180481BB0 (sub_180481BB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044C070 @ 0x18044C070 (sub_18044C070.c)
 *     sub_18044C8C8 @ 0x18044C8C8 (sub_18044C8C8.c)
 */

__int64 __fastcall sub_18044C344(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void (__fastcall ***a4)(_QWORD, void *, __int64 *),
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned int v7; // ebx
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-60h] BYREF

  v7 = 1;
  if ( (a7 & 1) == 0 || (v7 = sub_18044C8C8(a1, a2, a3, (_DWORD)a4, a5, a6)) != 0 )
  {
    if ( (a7 & 2) != 0
      && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, 1LL, &v13) >= 0 )
    {
      v7 = sub_18044C070(a2, a3, v13, a4, a5, a6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v7 )
    {
      if ( (a7 & 4) != 0 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v13) >= 0 )
      {
        v7 = sub_18044C070(a2, a3, v13, a4, a5, a6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( v7
        && (a7 & 8) != 0
        && (*(int (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, v14, &v13) >= 0
        && v13 )
      {
        v7 = sub_18044C070(a2, a3, v13, a4, a5, a6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return v7;
}
