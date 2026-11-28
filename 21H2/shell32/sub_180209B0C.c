/*
 * XREFs of sub_180209B0C @ 0x180209B0C
 * Callers:
 *     sub_180209C40 @ 0x180209C40 (sub_180209C40.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18003577C @ 0x18003577C (sub_18003577C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021D1D0 @ 0x18021D1D0 (sub_18021D1D0.c)
 */

__int64 __fastcall sub_180209B0C(__int64 a1, IUnknown *a2, int a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)a1, a2);
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 60) = a3;
  sub_18003577C(a1);
  *(_DWORD *)(a1 + 24) = 0;
  sub_180035558((__int64 *)(a1 + 8));
  *(_DWORD *)(a1 + 16) = -1;
  if ( *(_QWORD *)(a1 + 760) && *(_QWORD *)(a1 + 184) && (int)sub_18021D1D0(a1 - 456, &unk_180634918, &v11) >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 760);
    v10 = 0LL;
    v12 = a4;
    (*(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 392LL))(v8, &stru_180634928, &v10);
    (*(void (__fastcall **)(__int64, _QWORD, __int64, IUnknown *, __int64 *, _DWORD))(*(_QWORD *)v11 + 64LL))(
      v11,
      *(_QWORD *)(a1 + 184),
      v10,
      a2,
      &v12,
      0);
    sub_180034C40(&v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
