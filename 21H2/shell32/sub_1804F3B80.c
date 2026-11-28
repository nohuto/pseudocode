/*
 * XREFs of sub_1804F3B80 @ 0x1804F3B80
 * Callers:
 *     sub_18015F130 @ 0x18015F130 (sub_18015F130.c)
 *     sub_18015F140 @ 0x18015F140 (sub_18015F140.c)
 *     sub_18015F150 @ 0x18015F150 (sub_18015F150.c)
 *     sub_18015F160 @ 0x18015F160 (sub_18015F160.c)
 *     sub_18015F170 @ 0x18015F170 (sub_18015F170.c)
 *     sub_18015F180 @ 0x18015F180 (sub_18015F180.c)
 *     sub_18015F190 @ 0x18015F190 (sub_18015F190.c)
 *     sub_18015F1A0 @ 0x18015F1A0 (sub_18015F1A0.c)
 *     sub_18015F1B0 @ 0x18015F1B0 (sub_18015F1B0.c)
 *     sub_18015F1C0 @ 0x18015F1C0 (sub_18015F1C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F3B80(char *a1, _DWORD *a2, char **a3)
{
  __int64 result; // rax
  _QWORD *v7; // rdi
  _DWORD *v8; // rcx
  int v9; // ebp
  char *v10; // rbx

  result = (***((__int64 (__fastcall ****)(_QWORD))a1 + 37))(*((_QWORD *)a1 + 37));
  if ( (int)result >= 0 || a1 == *((char **)a1 + 37) )
    return result;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    *a3 = a1;
    return 0LL;
  }
  v7 = &unk_1805FDAF0;
  while ( 1 )
  {
    v8 = (_DWORD *)*(v7 - 2);
    if ( !v8 )
      break;
    v9 = 0;
    if ( *v8 == *a2 && v8[1] == a2[1] && v8[2] == a2[2] && v8[3] == a2[3] )
      goto LABEL_18;
LABEL_22:
    v7 += 3;
    if ( !*v7 )
      return 2147500034LL;
  }
  v9 = 1;
LABEL_18:
  if ( *v7 != 1LL )
  {
    result = ((__int64 (__fastcall *)(char *, _DWORD *, char **, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
    if ( !(_DWORD)result || !v9 && (int)result < 0 )
      return result;
    goto LABEL_22;
  }
  v10 = &a1[*(v7 - 1)];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
  *a3 = v10;
  return 0LL;
}
