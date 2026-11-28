/*
 * XREFs of sub_180314DD0 @ 0x180314DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180312C74 @ 0x180312C74 (sub_180312C74.c)
 *     sub_180313188 @ 0x180313188 (sub_180313188.c)
 *     sub_18042B2C0 @ 0x18042B2C0 (sub_18042B2C0.c)
 */

__int64 __fastcall sub_180314DD0(__int64 a1, HDC a2, __int64 a3, char a4, int a5)
{
  int v9; // ebx
  HFONT CurrentObject; // rbx
  __int64 v11; // rcx
  HFONT v12; // rax
  HFONT v13; // rsi
  HFONT v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // rdx

  v9 = sub_180312C74(a1);
  if ( v9 >= 0 )
  {
    CurrentObject = (HFONT)GetCurrentObject(a2, 6u);
    v12 = sub_180313188(v11, CurrentObject);
    v13 = v12;
    v14 = CurrentObject;
    if ( v12 )
      v14 = v12;
    v9 = (*(__int64 (__fastcall **)(_QWORD, HFONT, HFONT))(**(_QWORD **)(a1 + 368) + 56LL))(
           *(_QWORD *)(a1 + 368),
           CurrentObject,
           v14);
    if ( v9 >= 0 )
    {
      if ( (a4 & 0x10) != 0 )
        v15 = 43536;
      else
        v15 = sub_18042B2C0(*(unsigned int *)(a1 + 144), a2) | 0x8800;
      v16 = v15;
      LODWORD(v16) = v15 | 0x400;
      if ( !a5 )
        v16 = v15;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 368) + 104LL))(*(_QWORD *)(a1 + 368), v16);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(_QWORD, HDC, __int64))(**(_QWORD **)(a1 + 368) + 144LL))(
               *(_QWORD *)(a1 + 368),
               a2,
               a3);
    }
    if ( v13 )
      DeleteObject(v13);
  }
  return (unsigned int)v9;
}
