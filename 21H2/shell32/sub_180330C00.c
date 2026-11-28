/*
 * XREFs of sub_180330C00 @ 0x180330C00
 * Callers:
 *     sub_180331370 @ 0x180331370 (sub_180331370.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180338DCC @ 0x180338DCC (sub_180338DCC.c)
 */

__int64 __fastcall sub_180330C00(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  signed int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR v11[264]; // [rsp+240h] [rbp-228h] BYREF

  v2 = (__int64 *)(a1 + 368);
  if ( *(_QWORD *)(a1 + 368) )
  {
    return 0;
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 5LL, a1 + 368);
    if ( v3 < 0
      || LoadStringW(hInstance, 0x818Du, Buffer, 260) <= 0 && (v3 = sub_1800B4744(), v3 < 0)
      || LoadStringW(hInstance, 0x818Eu, v11, 260) <= 0 && (v3 = sub_1800B4744(), v3 < 0)
      || (v6 = *v2,
          v9[0] = Buffer,
          v9[1] = v11,
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, __int64))sub_180338DCC)(v4, v9, v5, v6),
          v3 < 0) )
    {
      v7 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      sub_1800593E8(v2, 0LL);
    }
  }
  return (unsigned int)v3;
}
