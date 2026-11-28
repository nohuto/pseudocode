/*
 * XREFs of sub_180317B30 @ 0x180317B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805371A8 @ 0x1805371A8 (sub_1805371A8.c)
 */

__int64 __fastcall sub_180317B30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v7; // ebx
  __int64 v8; // rax
  int v9; // edx
  __int64 v11; // [rsp+40h] [rbp-138h]
  WCHAR v12[64]; // [rsp+50h] [rbp-128h] BYREF
  WCHAR Buffer[64]; // [rsp+D0h] [rbp-A8h] BYREF

  v7 = -2147467263;
  *a7 = 0LL;
  v8 = *a6 - 136420LL;
  if ( *a6 == 136420LL )
    v8 = a6[1] - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)a2 + 80LL))(a2, a3, a4, a5);
    if ( v7 >= 0 )
    {
      if ( LoadStringW(hInstance, 0x95B0u, Buffer, 64) && LoadStringW(hInstance, 0x95B1u, v12, 64) )
        v7 = sub_1805371A8(v11, v9, (unsigned int)Buffer, (unsigned int)v12, (__int64)&stru_18061F440, (__int64)a6);
      else
        v7 = -2147467259;
      (*(void (__fastcall **)())(*(_QWORD *)v11 + 16LL))();
    }
  }
  return (unsigned int)v7;
}
