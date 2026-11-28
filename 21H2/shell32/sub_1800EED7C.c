/*
 * XREFs of sub_1800EED7C @ 0x1800EED7C
 * Callers:
 *     sub_1800EED30 @ 0x1800EED30 (sub_1800EED30.c)
 * Callees:
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800EEBC8 @ 0x1800EEBC8 (sub_1800EEBC8.c)
 *     sub_1800EEF60 @ 0x1800EEF60 (sub_1800EEF60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800EED7C(unsigned __int64 a1, char a2, __int64 a3, __int64 a4)
{
  LPVOID v7; // rax
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  OPERATION_END_PARAMETERS OperationEndParams; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( !*(_BYTE *)(a1 + 352) || *(_BYTE *)(a1 + 297) )
      sub_1800EC274(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 296) = 1;
    sub_1800EC274(a1);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 16LL))(*(_QWORD *)(a1 + 304));
    v7 = sub_1800B8AC0(0x88uLL);
    v15[0] = v7;
    if ( v7 )
      v8 = sub_1800EEBC8((__int64)v7);
    else
      v8 = 0LL;
    *(_QWORD *)(a1 + 304) = v8;
    if ( v8 )
      v9 = sub_1800EEF60(
             v8,
             a1,
             *(_QWORD *)(a1 + 272),
             *(_QWORD *)(a1 + 280),
             *(_QWORD *)(a1 + 288),
             0,
             *(IUnknown **)(a1 + 216),
             a3,
             a4);
    else
      v9 = -2147024882;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL))(a4);
    if ( v9 >= 0
      && (int)sub_18006937C(
                *(IUnknown **)(a1 + 216),
                &CLSID_IFrameManager,
                (__int64)&qword_18061CFD0,
                (__int64)&stru_18061CFE0,
                v15) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64))(*(_QWORD *)v15[0] + 24LL))(
        v15[0],
        *(_QWORD *)(a1 + 304),
        &unk_18061D108,
        1LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    }
    if ( (qword_180705B40 & 0x1000) != 0 )
    {
      sub_180085790(v10, &stru_18061D0F8, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
      if ( (qword_180705B40 & 0x1000) != 0 )
        sub_180085790(v12, &stru_18061D0E8, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
    }
    OperationEndParams.Flags = 0;
    OperationEndParams.Version = 1;
    OperationEndParams.OperationId = 245;
    OperationEnd(&OperationEndParams);
  }
}
