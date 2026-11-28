/*
 * XREFs of sub_1800B9928 @ 0x1800B9928
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     sub_1800B8F18 @ 0x1800B8F18 (sub_1800B8F18.c)
 *     sub_1800B9A40 @ 0x1800B9A40 (sub_1800B9A40.c)
 *     sub_1800B9AC8 @ 0x1800B9AC8 (sub_1800B9AC8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B9928(__int64 a1, IBindCtx *a2, void **a3)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  IBindCtx *v8; // rsi
  IBindCtx *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v4 = sub_1800B9AC8(1LL, &v10);
  *a3 = 0LL;
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = sub_180114470(32LL, &unk_180704D38);
    v7 = v6;
    if ( v6 )
    {
      *(_DWORD *)(v6 + 12) = 0;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)v6 = &off_1805C00A0;
      *(_DWORD *)(v6 + 8) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v10;
    if ( v7 )
    {
      v5 = SHStrDupW(L"SyncShellExecute", (LPWSTR *)(v7 + 24));
      if ( v5 >= 0 )
        v5 = sub_1800B8F18(v8, (__int64)L"SyncShellExecute", 0LL, (LPBC *)(v7 + 16));
      if ( v5 >= 0 )
        v5 = QISearch((void *)v7, &stru_1805C0080, &iid, a3);
      sub_1800B9A40((LPVOID)v7);
    }
    else
    {
      v5 = -2147024882;
    }
    ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
