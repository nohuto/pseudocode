/*
 * XREFs of sub_18033DFA0 @ 0x18033DFA0
 * Callers:
 *     sub_180158C00 @ 0x180158C00 (sub_180158C00.c)
 *     sub_180158C10 @ 0x180158C10 (sub_180158C10.c)
 *     sub_180158C20 @ 0x180158C20 (sub_180158C20.c)
 *     sub_180158C30 @ 0x180158C30 (sub_180158C30.c)
 *     sub_180158C40 @ 0x180158C40 (sub_180158C40.c)
 *     sub_180158C50 @ 0x180158C50 (sub_180158C50.c)
 *     sub_180158C60 @ 0x180158C60 (sub_180158C60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033DFA0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rdi
  _DWORD *v9; // rcx
  int v10; // ebp
  __int64 v11; // rbx

  result = (***(__int64 (__fastcall ****)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 64));
  if ( (int)result >= 0 )
    return result;
  v7 = a1 + 104;
  if ( a1 + 104 == *(_QWORD *)(a1 + 64) )
    return result;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 + 104);
    *a3 = v7;
    return 0LL;
  }
  v8 = &unk_1805D5110;
  while ( 1 )
  {
    v9 = (_DWORD *)*(v8 - 2);
    if ( !v9 )
      break;
    v10 = 0;
    if ( *v9 == *a2 && v9[1] == a2[1] && v9[2] == a2[2] && v9[3] == a2[3] )
      goto LABEL_18;
LABEL_22:
    v8 += 3;
    if ( !*v8 )
      return 2147500034LL;
  }
  v10 = 1;
LABEL_18:
  if ( *v8 != 1LL )
  {
    result = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v8)(a1, a2, a3, *(v8 - 1));
    if ( !(_DWORD)result || !v10 && (int)result < 0 )
      return result;
    goto LABEL_22;
  }
  v11 = a1 + *(v8 - 1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  *a3 = v11;
  return 0LL;
}
