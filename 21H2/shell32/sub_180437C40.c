/*
 * XREFs of sub_180437C40 @ 0x180437C40
 * Callers:
 *     sub_1800EC770 @ 0x1800EC770 (sub_1800EC770.c)
 * Callees:
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180435E08 @ 0x180435E08 (sub_180435E08.c)
 *     sub_180436688 @ 0x180436688 (sub_180436688.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180437C40(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v8; // edi
  LPVOID v9; // rax
  __int64 v10; // rbx
  LPVOID v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x70uLL);
  v12 = v9;
  if ( v9 )
    v10 = sub_180435E08((__int64)v9, a2, a3, a4);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = sub_180436688(v10, *(IUnknown **)(a1 + 216));
    if ( v8 >= 0 )
    {
      v8 = sub_18006937C(
             *(IUnknown **)(a1 + 216),
             &CLSID_IFrameManager,
             (__int64)&qword_18061CFD0,
             (__int64)&stru_18061CFE0,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               v10,
               &unk_18066BA40,
               0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v8;
}
