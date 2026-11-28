/*
 * XREFs of sub_1800C5000 @ 0x1800C5000
 * Callers:
 *     sub_1800C4F48 @ 0x1800C4F48 (sub_1800C4F48.c)
 *     sub_1800C5000 @ 0x1800C5000 (sub_1800C5000.c)
 * Callees:
 *     sub_1800C5000 @ 0x1800C5000 (sub_1800C5000.c)
 *     sub_1801011EC @ 0x1801011EC (sub_1801011EC.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800C5000(__int64 a1, unsigned int a2, signed int a3)
{
  unsigned int v6; // ebx

  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v6 = a2 + 1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 24))(
             *(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16)),
             *(_QWORD *)(a1 + 32)) > 0 )
      {
        memcpy(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(v6 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memcpy(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(v6 * *(_DWORD *)(a1 + 16))),
          *(const void **)(a1 + 40),
          *(int *)(a1 + 16));
      }
    }
    else
    {
      sub_1800C5000(a1, a2, (unsigned int)(a3 / 2));
      sub_1800C5000(a1, a3 / 2 + a2, (unsigned int)(a3 - a3 / 2));
      sub_1801011EC(a1, a2, (unsigned int)a3);
    }
  }
}
