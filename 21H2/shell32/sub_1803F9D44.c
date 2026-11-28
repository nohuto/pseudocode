/*
 * XREFs of sub_1803F9D44 @ 0x1803F9D44
 * Callers:
 *     sub_1803F7B54 @ 0x1803F7B54 (sub_1803F7B54.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F9D44(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 **))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_180616D50,
         &unk_180634D70,
         &v10);
  if ( v6 >= 0 )
  {
    v7 = *v10;
    if ( a3 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _BYTE *))(v7 + 32))(v10, a2, v9);
      if ( v6 >= 0 && (v9[0] & 8) != 0 )
        *(_DWORD *)(a1 + 188) = 1;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _BYTE *))(v7 + 24))(v10, a2, v9);
      if ( v6 >= 0 && (v9[0] & 1) != 0 )
        *(_DWORD *)(a1 + 192) = 1;
    }
  }
  sub_1800056F0((__int64 *)&v10);
  return (unsigned int)v6;
}
