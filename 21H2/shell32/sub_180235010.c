/*
 * XREFs of sub_180235010 @ 0x180235010
 * Callers:
 *     sub_1802352E0 @ 0x1802352E0 (sub_1802352E0.c)
 *     sub_180261E08 @ 0x180261E08 (sub_180261E08.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234374 @ 0x180234374 (sub_180234374.c)
 *     sub_18023CC24 @ 0x18023CC24 (sub_18023CC24.c)
 */

HRESULT __fastcall sub_180235010(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  HRESULT result; // eax
  __int64 v8; // rcx
  int v9; // edi
  char v10; // al
  int v11; // ecx
  int v12; // eax
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  if ( v5 )
  {
    if ( *(_DWORD *)(a2 + 56) )
    {
      IUnknown_Set((IUnknown **)(a1 + 16), *(IUnknown **)(a2 + 8));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, a1 + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set((IUnknown **)(a1 + 8), *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)(a1 + 32), *(IUnknown **)(a2 + 24));
  IUnknown_Set((IUnknown **)(a1 + 40), *(IUnknown **)(a2 + 32));
  v8 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 20);
  if ( (int)sub_18023CC24(v8, L"StartMenuCondition", &v13) < 0 || (v9 = 1, v13 != 1) )
    v9 = 0;
  v10 = sub_180234374();
  v11 = ~v10 & 2 | 0x8030001;
  v12 = ~v10 & 2 | 0x30001;
  if ( !v9 )
    v12 = v11;
  *(_DWORD *)(a1 + 72) = v12;
  if ( !sub_180035524((__int64 *)(a1 + 80), 8LL) || !sub_180035524((__int64 *)(a1 + 88), 4LL) )
    return -2147024882;
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_1806517D0, (void **)(a1 + 48));
  return result;
}
