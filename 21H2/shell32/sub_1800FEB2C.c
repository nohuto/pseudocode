/*
 * XREFs of sub_1800FEB2C @ 0x1800FEB2C
 * Callers:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     sub_1801F4B10 @ 0x1801F4B10 (sub_1801F4B10.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEBB0 @ 0x1800FEBB0 (sub_1800FEBB0.c)
 */

__int64 __fastcall sub_1800FEB2C(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = sub_1800FEBB0(a1, &v8);
  if ( v3 >= 0 )
  {
    v4 = v8;
    *a2 = 0;
    v5 = *(_QWORD *)(v4 + 576);
    if ( v5 && (v6 = *(_QWORD *)(v5 + 8)) != 0 )
      v3 = sub_180092E30(a2, 260LL, v6);
    else
      v3 = -2147467259;
    sub_1800AB7BC(v4);
  }
  return (unsigned int)v3;
}
