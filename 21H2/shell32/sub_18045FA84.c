/*
 * XREFs of sub_18045FA84 @ 0x18045FA84
 * Callers:
 *     sub_1800EEC1C @ 0x1800EEC1C (sub_1800EEC1C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18045FD40 @ 0x18045FD40 (sub_18045FD40.c)
 */

void __fastcall sub_18045FA84(__int64 a1)
{
  void *v2; // rcx
  int *v3; // rax
  int v4; // esi
  int i; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  LPVOID *v8; // rcx
  unsigned int v9; // esi
  LPVOID *v10; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18045FDC0, 0LL);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(int **)(a1 + 104);
  if ( v3 )
  {
    v4 = *v3;
    for ( i = 0; i < v4; ++i )
    {
      v6 = sub_180040E20(*(_QWORD *)(a1 + 104), i);
      sub_18045FD40(v7, v6);
    }
    v8 = *(LPVOID **)(a1 + 104);
    if ( v8 )
    {
      sub_1800C5110(v8);
      *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  v9 = 0;
  v10 = (LPVOID *)(a1 + 8);
  do
  {
    if ( *v10 )
    {
      sub_180048D20(*v10, (unsigned int (__fastcall *)(__int64, __int64))sub_18045FE40, 0LL);
      *v10 = 0LL;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0xC );
  sub_180069DF0(*(LPVOID *)(a1 + 112));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  `eh vector destructor iterator'((char *)(a1 + 8), 8LL, 12LL, (void (*)(void *))FreeIconList);
}
