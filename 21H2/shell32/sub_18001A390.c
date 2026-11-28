/*
 * XREFs of sub_18001A390 @ 0x18001A390
 * Callers:
 *     sub_180158C70 @ 0x180158C70 (sub_180158C70.c)
 *     sub_180158C80 @ 0x180158C80 (sub_180158C80.c)
 *     sub_180158C90 @ 0x180158C90 (sub_180158C90.c)
 *     sub_180158CA0 @ 0x180158CA0 (sub_180158CA0.c)
 *     sub_180158CB0 @ 0x180158CB0 (sub_180158CB0.c)
 *     sub_180158CC0 @ 0x180158CC0 (sub_180158CC0.c)
 *     sub_180158CD0 @ 0x180158CD0 (sub_180158CD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001A390(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _QWORD *v7; // rsi
  _DWORD *v8; // rcx
  int v9; // ebp
  __int64 v10; // rbx
  int v12; // eax

  v3 = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  if ( !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    v7 = &unk_1805D5110;
    while ( 1 )
    {
      v8 = (_DWORD *)*(v7 - 2);
      if ( v8 )
      {
        v9 = 0;
        if ( *v8 != *a2 || v8[1] != a2[1] || v8[2] != a2[2] || v8[3] != a2[3] )
          goto LABEL_7;
      }
      else
      {
        v9 = 1;
      }
      if ( *v7 == 1LL )
      {
        v10 = a1 + *(v7 - 1);
        goto LABEL_14;
      }
      v12 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
      if ( !v12 || !v9 && v12 < 0 )
        return (unsigned int)v12;
LABEL_7:
      v7 += 3;
      if ( !*v7 )
        return (unsigned int)-2147467262;
    }
  }
  v10 = a1 + 104;
LABEL_14:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *a3 = v10;
  return v3;
}
