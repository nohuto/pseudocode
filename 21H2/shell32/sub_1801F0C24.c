/*
 * XREFs of sub_1801F0C24 @ 0x1801F0C24
 * Callers:
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEEB0 @ 0x1801EEEB0 (sub_1801EEEB0.c)
 *     sub_1801FA440 @ 0x1801FA440 (sub_1801FA440.c)
 *     sub_1801FA48C @ 0x1801FA48C (sub_1801FA48C.c)
 *     sub_1801FA508 @ 0x1801FA508 (sub_1801FA508.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1801F0C24(__int64 a1, __int64 a2, IUnknown *a3)
{
  HANDLE v6; // rax
  void *v7; // rsi
  HRESULT v8; // ebx
  IUnknown *v9; // rax
  __int64 v10; // r15
  _REASON_CONTEXT Context; // [rsp+38h] [rbp-48h] BYREF
  LONG value; // [rsp+58h] [rbp-28h] BYREF
  DWORD pdwCookie; // [rsp+5Ch] [rbp-24h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  sub_1801FA48C(a1, 12572LL);
  sub_1801FA508(a1, 0LL);
  sub_1801FA440(a1, 20LL);
  *(_QWORD *)(a1 + 776) = 0LL;
  *(_DWORD *)(a1 + 784) = 0;
  *(_DWORD *)(a1 + 788) = 0;
  Context.Version = 0;
  Context.Flags = 2;
  Context.Reason.Detailed.LocalizedReasonModule = hInstance;
  *(_OWORD *)(&Context.Reason.SimpleReasonString + 1) = 0xC507uLL;
  v6 = PowerCreateRequest(&Context);
  v7 = v6;
  if ( v6 != (HANDLE)-1LL )
    PowerSetRequest(v6, PowerRequestExecutionRequired);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 788);
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 312LL))(a2, &v16);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
    if ( v8 >= 0 )
    {
      value = 0;
      if ( PSPropertyBag_ReadLONG(*(IPropertyBag **)(a1 + 688), L"WriteSpeed", &value) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))a3->lpVtbl[14].AddRef)(a3, (unsigned int)value, 0LL);
      v9 = (IUnknown *)sub_1800B8AC0(0x40uLL);
      if ( v9 )
      {
        v9->lpVtbl = (struct IUnknownVtbl *)&off_1805B8348;
        v9[1].lpVtbl = (struct IUnknownVtbl *)&stru_180625F10;
        v9[2].lpVtbl = (struct IUnknownVtbl *)&unk_180625F20;
        LODWORD(v9[3].lpVtbl) = 1;
        v9[4].lpVtbl = 0LL;
        v9->lpVtbl = (struct IUnknownVtbl *)&off_1805D6300;
        v9[5].lpVtbl = (struct IUnknownVtbl *)&off_1805D6310;
        LODWORD(v9[6].lpVtbl) = 1;
        v9[7].lpVtbl = (struct IUnknownVtbl *)a1;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 1u);
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        v10 = (__int64)&v9[5];
        v8 = ConnectToConnectionPoint(v9 + 5, &stru_180625F10, 1, a3, &pdwCookie, 0LL);
        if ( v8 >= 0 )
        {
          sub_1801FA48C(a1, 12571LL);
          v8 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->lpVtbl[13].Release)(a3, v15);
          ConnectToConnectionPoint(0LL, &stru_180625F10, 0, a3, &pdwCookie, 0LL);
        }
        sub_1801EEEB0(v10);
      }
      else
      {
        v8 = -2147024882;
      }
    }
    sub_18001A904(&v15);
  }
  if ( v7 != (void *)-1LL )
  {
    PowerClearRequest(v7, PowerRequestExecutionRequired);
    CloseHandle(v7);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v8;
}
