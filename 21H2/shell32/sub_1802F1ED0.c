/*
 * XREFs of sub_1802F1ED0 @ 0x1802F1ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802F3534 @ 0x1802F3534 (sub_1802F3534.c)
 */

__int64 __fastcall sub_1802F1ED0(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v9; // rdi
  void *v10; // rdx
  int active; // eax
  int v12; // eax

  v5 = sub_180008620(a1);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( *(_DWORD *)(v4 + 128) )
    return 2147745793LL;
  v7 = 0;
  switch ( a2 )
  {
    case 0:
      v5 = 1;
LABEL_13:
      if ( !v5 )
      {
        v8 = *(_QWORD *)(v4 + 112);
        if ( !v8 )
          v8 = *(_QWORD *)(a1 + 104);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        if ( v9 )
        {
          v10 = &unk_180617D00;
          if ( !*(_DWORD *)(a1 + 128) )
            v10 = &unk_180617D10;
          active = GdipImageSelectActiveFrame(*(_QWORD *)(v9 + 8), v10, *(unsigned int *)(a1 + 164));
          if ( active )
            *(_DWORD *)(v9 + 16) = active;
          else
            active = 0;
          if ( active
            || ((v12 = GdipImageRotateFlip(*(_QWORD *)(v9 + 8), v7)) == 0 ? (v12 = 0) : (*(_DWORD *)(v9 + 16) = v12), v12) )
          {
            (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
            return (unsigned int)-2147467259;
          }
          else
          {
            v5 = 0;
            *(_DWORD *)(a1 + 120) = (a2 + *(_DWORD *)(a1 + 120)) % 0x168u;
            sub_1802F3534(a1, v9);
          }
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      return (unsigned int)v5;
    case 90:
      v7 = 1;
      goto LABEL_13;
    case 180:
      v7 = 2;
      goto LABEL_13;
    case 270:
      v7 = 3;
      goto LABEL_13;
  }
  return (unsigned int)-2147024809;
}
