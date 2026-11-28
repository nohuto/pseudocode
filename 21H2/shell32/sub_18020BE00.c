/*
 * XREFs of sub_18020BE00 @ 0x18020BE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020BE00(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // r8
  __int64 v4; // rcx
  _DWORD *v5; // rsi
  unsigned int v6; // ebx
  _DWORD *v7; // r14
  __int64 result; // rax

  v3 = a2 + 1;
  v4 = *(_QWORD *)(a1 + 1192);
  v5 = a2 + 2;
  v6 = 0;
  v7 = a2 + 3;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v4 + 64LL))(v4, a2, v3);
    (*(void (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(**(_QWORD **)(a1 + 1192) + 64LL))(
      *(_QWORD *)(a1 + 1192),
      v5,
      v7);
    LOBYTE(v6) = (unsigned int)sub_1800768E0(*(_QWORD *)(a1 + 1280)) == 1;
    return v6;
  }
  else
  {
    result = 2147500037LL;
    *a2 = 0;
    *v3 = 0;
    *v5 = 0;
    *v7 = 0;
  }
  return result;
}
