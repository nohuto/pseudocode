/*
 * XREFs of sub_18020A374 @ 0x18020A374
 * Callers:
 *     sub_18020A670 @ 0x18020A670 (sub_18020A670.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035728 @ 0x180035728 (sub_180035728.c)
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F060 @ 0x18020F060 (sub_18020F060.c)
 *     sub_18020F130 @ 0x18020F130 (sub_18020F130.c)
 *     sub_18021917C @ 0x18021917C (sub_18021917C.c)
 *     sub_18021DBB0 @ 0x18021DBB0 (sub_18021DBB0.c)
 *     sub_1802228D8 @ 0x1802228D8 (sub_1802228D8.c)
 *     sub_1802232E8 @ 0x1802232E8 (sub_1802232E8.c)
 */

__int64 __fastcall sub_18020A374(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdi
  int (__fastcall ***v12)(_QWORD, void *, IUnknown **); // rcx
  __int64 v13; // rax
  IUnknown *v14; // r15
  __int64 v15; // rcx
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF

  v5 = a1 - 456;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 456 + 452));
  IUnknown_Set((IUnknown **)a1, a2);
  v10 = *(_QWORD *)(v5 + 1216);
  v11 = 0LL;
  *(_QWORD *)(v5 + 680) = a4;
  if ( v10 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)v10 + 112LL))(
      v10,
      0LL,
      v5 + 680,
      1LL,
      v5 + 680);
  sub_18021917C(v5, *(unsigned int *)(a1 + 60), a5, 3LL);
  if ( (*(_BYTE *)(a1 + 60) & 1) != 0 && *a5 == 2 && !(unsigned int)sub_18020F060(v5 + 8) )
  {
    v20 = 0LL;
    sub_18021DBB0(a1, &v20);
    sub_1802232E8(v5);
    v12 = *(int (__fastcall ****)(_QWORD, void *, IUnknown **))(a1 + 40);
    if ( v12 && (**v12)(v12, &unk_1806504B0, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v20 )
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
      else
        v13 = 0LL;
      sub_1802228D8(a1, *(_QWORD *)(v5 + 624), *(_QWORD *)(a1 + 40), (_DWORD)a2, a3, a4, v13, (__int64)a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*(HWND *)(v5 + 624));
    *a5 = 0;
    sub_180034C40(&v20);
  }
  else
  {
    v14 = *(IUnknown **)(a1 + 40);
    if ( v14 && *(_DWORD *)(a1 + 56) )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_DWORD *)(v5 + 800) |= 2u;
      sub_18021917C(v5, a3, a5, 3LL);
      v15 = *(_QWORD *)(v5 + 968);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
      IUnknown_SetSite(v14, (IUnknown *)v5);
      if ( (unsigned int)sub_18020F130(v5, a2, 1LL) )
      {
        v21 = 0LL;
        sub_18021DBB0(a1, &v21);
        if ( v21 )
          v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
        sub_1802228D8(a1, *(_QWORD *)(v5 + 624), (_DWORD)v14, (_DWORD)a2, a3, a4, v11, (__int64)a5);
        sub_180034C40(&v21);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *))v14->lpVtbl[1].Release)(v14);
      }
      IUnknown_SetSite(v14, 0LL);
      ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
      *(_DWORD *)(v5 + 800) &= ~2u;
    }
    else
    {
      *a5 = 0;
    }
  }
  sub_180035728(a1);
  sub_1800D4720((volatile signed __int32 *)v5);
  return 0LL;
}
