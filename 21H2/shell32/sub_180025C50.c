/*
 * XREFs of sub_180025C50 @ 0x180025C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180025C50(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // r14
  __int64 v4; // rcx
  void *v6; // rcx
  __int64 v7; // rsi
  int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  DWORD LastError; // ebx
  int nNumerator; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v14[9]; // [rsp+24h] [rbp-24h] BYREF

  v2 = (IUnknown **)(a1 + 368);
  v4 = *(_QWORD *)(a1 + 368);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 360));
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 392) = 0;
  v6 = *(void **)(a1 + 352);
  if ( v6 )
  {
    sub_180049370(v6);
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 344);
  if ( v7 )
  {
    LastError = GetLastError();
    sub_18002AC30(v7);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 344) = 0LL;
  IUnknown_Set(v2, a2);
  sub_180077624(*(_QWORD *)(a1 + 104), 49LL, v14);
  sub_180077624(*(_QWORD *)(a1 + 104), 50LL, &nNumerator);
  v8 = *(_DWORD *)(a1 + 404);
  v9 = *(_QWORD *)(a1 + 104);
  v10 = v8;
  if ( !v8 )
  {
    v8 = nNumerator;
    v10 = v14[0];
  }
  *(_DWORD *)(a1 + 384) = v8;
  *(_DWORD *)(a1 + 380) = v10;
  sub_18007A4D0(v9, &nNumerator, v14);
  *(_DWORD *)(a1 + 388) = MulDiv(2, nNumerator, 96);
  sub_180025D84(a1);
  return 0LL;
}
