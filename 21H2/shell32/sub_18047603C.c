/*
 * XREFs of sub_18047603C @ 0x18047603C
 * Callers:
 *     sub_18032CB70 @ 0x18032CB70 (sub_18032CB70.c)
 *     sub_180475F08 @ 0x180475F08 (sub_180475F08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180475248 @ 0x180475248 (sub_180475248.c)
 *     sub_1804760BC @ 0x1804760BC (sub_1804760BC.c)
 */

__int64 __fastcall sub_18047603C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r8
  _QWORD *v5; // r9

  v3 = 0;
  v4 = **(_QWORD **)a1;
  if ( v4
    && (v5 = *(_QWORD **)(v4 + 104)) != 0LL
    && *v5 > (unsigned __int64)(a2 - *(_QWORD *)(v4 + 72))
    && (v3 = sub_1804760BC(), v3 >= 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 8LL))(
      *(_QWORD *)(a1 + 24),
      **(unsigned int **)(a1 + 8),
      *(_QWORD *)(a1 + 8) + 80LL);
  }
  else
  {
    sub_180475248(a1, ((v3 >> 31) & 1) + 1);
  }
  return (unsigned int)v3;
}
