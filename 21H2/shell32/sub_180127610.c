/*
 * XREFs of sub_180127610 @ 0x180127610
 * Callers:
 *     ?dtor$1@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA @ 0x180127132 (-dtor$1@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA.c)
 * Callees:
 *     sub_180126418 @ 0x180126418 (sub_180126418.c)
 */

void __fastcall sub_180127610(void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      sub_180126418((__int64)a1, (__int64)v3);
      v3 = v4;
    }
    while ( v4 );
  }
  sub_180120238(*a1, 0x60uLL);
}
