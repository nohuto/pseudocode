/*
 * XREFs of sub_18042729C @ 0x18042729C
 * Callers:
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804248CC @ 0x1804248CC (sub_1804248CC.c)
 */

__int64 __fastcall sub_18042729C(__int64 a1, _QWORD *a2, __int64 *a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-20h]
  ULONG v11; // [rsp+40h] [rbp-10h] BYREF
  ULONG v12; // [rsp+44h] [rbp-Ch] BYREF

  v10 = 14;
  v9 = xmmword_180626838;
  result = sub_1804248CC(a3, (__int64)&v9, 0, &v11);
  if ( (int)result >= 0 )
  {
    v10 = 14;
    v9 = xmmword_180626838;
    result = sub_1804248CC(a2, (__int64)&v9, 0, &v12);
    if ( (int)result >= 0 )
    {
      v8 = *a3;
      v12 &= a4;
      LOWORD(v9) = 19;
      v11 = v12 | v11 & ~a4 & 0x1E3FF;
      DWORD2(v9) = v11;
      return (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v8 + 48LL))(
               v8,
               &xmmword_180626838,
               &v9);
    }
  }
  return result;
}
