/*
 * XREFs of sub_18041CA1C @ 0x18041CA1C
 * Callers:
 *     sub_18041CC00 @ 0x18041CC00 (sub_18041CC00.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804189A8 @ 0x1804189A8 (sub_1804189A8.c)
 *     sub_180418F20 @ 0x180418F20 (sub_180418F20.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x18041CACC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4.c)
 */

__int64 __fastcall sub_18041CA1C(__int64 *a1)
{
  Concurrency::details::UMSFreeThreadProxy *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  unsigned int v5; // r9d
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rbx
  _DWORD *v9; // rdx

  *a1 = 0LL;
  v2 = (Concurrency::details::UMSFreeThreadProxy *)sub_180114470(0xA8uLL);
  if ( v2 )
  {
    v7 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v2, v3, v4, v5);
    *a1 = 0LL;
    v8 = v7;
    if ( sub_1800981D0(&iid, &iid) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v6 = 0;
    }
    else
    {
      v6 = sub_1804189A8(v8, v9);
      if ( v6 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    if ( v8 )
      sub_180418F20(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
