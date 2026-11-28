/*
 * XREFs of sub_1801011EC @ 0x1801011EC
 * Callers:
 *     sub_1800C5000 @ 0x1800C5000 (sub_1800C5000.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall sub_1801011EC(__int64 a1, int a2, int a3)
{
  int v5; // r9d
  int v6; // r12d
  char *v7; // rbp
  int v8; // esi
  int v9; // r15d
  int i; // r13d
  int v11; // eax
  int v12; // edx
  char *v13; // rcx
  void *result; // rax

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a3 / 2;
  v7 = (char *)(*(_QWORD *)(a1 + 8) + a2 * v5);
  memcpy(*(void **)(a1 + 40), v7, a3 / 2 * v5);
  v8 = 0;
  v9 = v6;
  for ( i = 0; ; ++i )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 24))(
            *(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16),
            &v7[v9 * *(_DWORD *)(a1 + 16)],
            *(_QWORD *)(a1 + 32));
    v12 = *(_DWORD *)(a1 + 16);
    v13 = &v7[i * v12];
    if ( v11 > 0 )
      break;
    result = memcpy(v13, (const void *)(*(_QWORD *)(a1 + 40) + v8 * v12), v12);
    if ( ++v8 == v6 )
      return result;
LABEL_4:
    ;
  }
  memmove(v13, &v7[v9 * v12], v12);
  if ( ++v9 != a3 )
    goto LABEL_4;
  return memcpy(
           &v7[(i + 1) * *(_DWORD *)(a1 + 16)],
           (const void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16)),
           *(_DWORD *)(a1 + 16) * (a3 - (i + 1)));
}
