/*
 * XREFs of sub_1804F0DE0 @ 0x1804F0DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F1054 @ 0x1804F1054 (sub_1804F1054.c)
 *     sub_1804F29FC @ 0x1804F29FC (sub_1804F29FC.c)
 */

__int64 __fastcall sub_1804F0DE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // rbx
  HWND v9; // rcx

  v6 = (a1 - 264) & -(__int64)(a1 != 0);
  result = 2147500033LL;
  switch ( (_DWORD)a2 )
  {
    case 0xFFFFFFF9:
      return sub_1804F1054(v6 + 64, a2, a6);
    case 0xFFFFFFFA:
      return 0LL;
    case 0xFFFFFFFB:
      return sub_1804F0F1C(v6 + 264);
    case 0xFFFFFFFC:
      result = 0LL;
      if ( (*(_BYTE *)((v6 & -(__int64)(v6 != -264)) + 0xA8) & 8) != 0 )
        return result;
      result = sub_1804F29FC((v6 & -(__int64)(v6 != -264)) + 64, 4294967292LL);
      goto LABEL_11;
    case 0xFFFFFFFD:
      v8 = v6 & -(__int64)(v6 != -264);
      (*(void (**)(void))(*(_QWORD *)(v8 + 0x118) + 48LL))();
      v9 = *(HWND *)(v8 + 184);
      if ( v9 )
        ShowWindow(v9, 0);
      return 0LL;
    case 0xFFFFFFFE:
      return 0LL;
  }
  if ( (_DWORD)a2 != -1 )
  {
    if ( !(_DWORD)a2 )
      return sub_1804F0F68(v6 + 264, a2, a6);
    return result;
  }
  result = sub_1804F29FC((v6 & -(__int64)(v6 != -264)) + 64, 0xFFFFFFFFLL);
LABEL_11:
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
