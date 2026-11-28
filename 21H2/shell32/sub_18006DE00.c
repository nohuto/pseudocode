/*
 * XREFs of sub_18006DE00 @ 0x18006DE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006DECC @ 0x18006DECC (sub_18006DECC.c)
 *     sub_1800B81E8 @ 0x1800B81E8 (sub_1800B81E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006DE00(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  IUnknown **v9; // rbx
  IUnknown *v10; // r9
  __int64 v13; // rax

  *a4 = 0LL;
  v6 = *a2 - 0x4CBCEE7DD7128EBELL;
  v8 = -2147467259;
  if ( *a2 == 0x4CBCEE7DD7128EBELL )
    v6 = a2[1] - 0x4C05255396666D88LL;
  if ( v6 )
  {
    v13 = *a2 - 0x448D7B68A3B24A0ALL;
    if ( *a2 == 0x448D7B68A3B24A0ALL )
      v13 = a2[1] + 0x2EC563FAFF388667LL;
    if ( !v13 )
      return (unsigned int)sub_1800B81E8(a1 - 32);
  }
  else
  {
    v9 = (IUnknown **)(a1 + 72);
    v10 = *(IUnknown **)(a1 + 72);
    if ( v10 )
      return ((unsigned int (__fastcall *)(IUnknown *, __int64, _QWORD *))v10->lpVtbl->QueryInterface)(v10, a3, a4);
    sub_18006DECC(a1, a1 + 72);
    if ( *v9 )
    {
      IUnknown_SetSite(*v9, (IUnknown *)((a1 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 32) >> 64)));
      if ( (v10 = *v9) != 0LL )
        return ((unsigned int (__fastcall *)(IUnknown *, __int64, _QWORD *))v10->lpVtbl->QueryInterface)(v10, a3, a4);
    }
  }
  return v8;
}
