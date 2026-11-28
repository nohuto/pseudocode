/*
 * XREFs of sub_18040AAEC @ 0x18040AAEC
 * Callers:
 *     SHELL32_SHCreateByValueOperationInterrupt_0 @ 0x1804124B4 (SHELL32_SHCreateByValueOperationInterrupt_0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2 @ 0x18040B098 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2.c)
 *     sub_18040DB40 @ 0x18040DB40 (sub_18040DB40.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040AAEC(_QWORD *a1, __int64 *a2)
{
  Concurrency::details::UMSFreeThreadProxy *v4; // rax
  struct Concurrency::details::IThreadProxyFactory *v5; // rdx
  void *v6; // r8
  unsigned int v7; // r9d
  int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (Concurrency::details::UMSFreeThreadProxy *)sub_180114470(0x88uLL);
  if ( v4 )
  {
    v9 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v4, v5, v6, v7);
    v13 = 0LL;
    sub_1802081C4(&v13, v9);
    v14 = 0LL;
    v10 = *a2;
    v11 = v13;
    v8 = sub_18040DB40(v13, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v11)(v11, &unk_18062A128, a1);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
