/*
 * XREFs of sub_18007D544 @ 0x18007D544
 * Callers:
 *     sub_18007CE6C @ 0x18007CE6C (sub_18007CE6C.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     sub_1800E7E24 @ 0x1800E7E24 (sub_1800E7E24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007D544(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned __int16 *a4,
        IUnknown *punk,
        int a6,
        int a7,
        int a8,
        IUnknown *a9)
{
  BOOL v12; // ebx
  __int64 result; // rax
  void *v14; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  void *v16; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 100) = a7;
  *(_DWORD *)(a1 + 96) = a6;
  *(_QWORD *)(a1 + 72) = a2;
  *(_DWORD *)(a1 + 104) = a8;
  if ( a8 )
    *(_DWORD *)(a1 + 96) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)(a1 + 112), punk);
  if ( (int)sub_18007D6A8(a9, (IID *)&stru_18061E368, &v14) >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v14 + 40LL))(v14, v17) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v12 )
    {
      if ( IUnknown_QueryService(a9, &stru_18061E318, &iid, &ppvOut) >= 0 )
      {
        sub_1800879A4(ppvOut, &qword_18061E338, &unk_18061E328);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  if ( a8 && !*(_QWORD *)(a1 + 120) && (unsigned int)sub_1800E7E24(a3) && (int)sub_18007D6A8(a9, (IID *)&iid, &v16) >= 0 )
  {
    if ( (int)sub_1800879A4(v16, &unk_18065D478, &unk_180621C10) >= 0
      && (***(int (__fastcall ****)(_QWORD, void *, void **))(a1 + 128))(*(_QWORD *)(a1 + 128), &unk_18065D468, &v14) >= 0 )
    {
      sub_180034C40((__int64 *)(a1 + 128));
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  result = sub_1800358A8(a3, (_QWORD *)(a1 + 80));
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return sub_18004BD04(a4, (__int64 *)(a1 + 88));
  }
  return result;
}
