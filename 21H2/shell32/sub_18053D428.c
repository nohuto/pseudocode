/*
 * XREFs of sub_18053D428 @ 0x18053D428
 * Callers:
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 * Callees:
 *     sub_1800CE114 @ 0x1800CE114 (sub_1800CE114.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18053D428(__int64 a1, IUnknown *a2, IUnknown *a3)
{
  bool v4; // bl
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+10h] BYREF
  int v11; // [rsp+68h] [rbp+28h] BYREF

  v10 = a1;
  v4 = 1;
  if ( IUnknown_QueryService(a2, &CLSID_IFrameManager, &stru_18061E2E8, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v10) >= 0
      && (int)sub_1800CE114(0, a3, 0LL, &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v7) >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v7)(v7, &unk_1806221D0, &v6) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v11) >= 0 )
            v4 = v11 == (_DWORD)v10;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
