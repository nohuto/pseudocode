/*
 * XREFs of sub_180533770 @ 0x180533770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805336B8 @ 0x1805336B8 (sub_1805336B8.c)
 */

__int64 __fastcall sub_180533770(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // eax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)ppvOut;
    v7 = sub_1805336B8(v4, a2);
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(v6 + 88))(ppvOut, *(_QWORD *)(a1 + 32), v7);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
