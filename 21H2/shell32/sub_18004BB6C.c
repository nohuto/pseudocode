/*
 * XREFs of sub_18004BB6C @ 0x18004BB6C
 * Callers:
 *     sub_18005B790 @ 0x18005B790 (sub_18005B790.c)
 *     sub_1804F1550 @ 0x1804F1550 (sub_1804F1550.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004BB6C(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  _QWORD *i; // rdi
  _DWORD *v8; // rcx
  int v9; // ebp
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 2147942487LL;
  if ( !a4 )
    return 2147500035LL;
  *a4 = 0LL;
  if ( *a3 || a3[1] || a3[2] != 192 || a3[3] != 1174405120 )
  {
    for ( i = (_QWORD *)(a2 + 16); ; i += 3 )
    {
      if ( !*i )
        return 2147500034LL;
      v8 = (_DWORD *)*(i - 2);
      if ( v8 )
      {
        v9 = 0;
        if ( *v8 != *a3 || v8[1] != a3[1] || v8[2] != a3[2] || v8[3] != a3[3] )
          continue;
      }
      else
      {
        v9 = 1;
      }
      if ( *i == 1LL )
      {
        v10 = *(i - 1);
        goto LABEL_16;
      }
      result = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*i)(a1, a3, a4, *(i - 1));
      if ( !(_DWORD)result || !v9 && (int)result < 0 )
        return result;
    }
  }
  v10 = *(_QWORD *)(a2 + 8);
LABEL_16:
  v11 = a1 + v10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  result = 0LL;
  *a4 = v11;
  return result;
}
