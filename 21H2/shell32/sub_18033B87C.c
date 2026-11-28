/*
 * XREFs of sub_18033B87C @ 0x18033B87C
 * Callers:
 *     sub_180326210 @ 0x180326210 (sub_180326210.c)
 *     sub_18032CA68 @ 0x18032CA68 (sub_18032CA68.c)
 * Callees:
 *     sub_18033239C @ 0x18033239C (sub_18033239C.c)
 *     sub_180333CDC @ 0x180333CDC (sub_180333CDC.c)
 *     sub_180334120 @ 0x180334120 (sub_180334120.c)
 *     sub_180336A18 @ 0x180336A18 (sub_180336A18.c)
 *     sub_180336A60 @ 0x180336A60 (sub_180336A60.c)
 *     sub_180336A88 @ 0x180336A88 (sub_180336A88.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_1803373C4 @ 0x1803373C4 (sub_1803373C4.c)
 *     sub_180337480 @ 0x180337480 (sub_180337480.c)
 *     sub_180339710 @ 0x180339710 (sub_180339710.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 *     sub_180339F14 @ 0x180339F14 (sub_180339F14.c)
 *     sub_18033A148 @ 0x18033A148 (sub_18033A148.c)
 *     sub_18033A338 @ 0x18033A338 (sub_18033A338.c)
 */

char __fastcall sub_18033B87C(__int64 a1, int a2)
{
  bool v4; // di
  int v5; // ebp
  double v6; // xmm2_8
  int v7; // r8d
  unsigned __int8 v8; // si
  _QWORD *v9; // rax
  __int64 v10; // rcx
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  char v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  sub_180339F14(a1, &v12, &v13);
  v4 = v12;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( (int)sub_180337480(a1, *(_DWORD *)(a1 + 76), *(_DWORD *)(a1 + 72)) < 0 )
      goto LABEL_13;
    v5 = *(_DWORD *)(a1 + 76) - 1;
    if ( (int)sub_1803373C4(a1, v5) < 0 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 72) = v5;
  }
  v6 = *(double *)(a1 + 2104);
  if ( v13 || v6 > *(double *)(a1 + 56) )
  {
    sub_18033239C(a1, 1, v6);
    v7 = 1;
    a2 = 1;
    v4 = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( (int)sub_18033A148(a1, a2, v7) >= 0 )
    sub_18033A338(a1, a2);
  if ( a2 != 1 )
  {
    v8 = 0;
    if ( !v4 )
      goto LABEL_20;
    goto LABEL_15;
  }
LABEL_13:
  v8 = 1;
LABEL_15:
  if ( sub_180334120(a1) )
  {
    sub_180336C54(a1, v8 ^ 1);
    if ( v8 )
    {
      sub_180336A18((unsigned int *)a1);
      if ( v13 )
        sub_180336A60((unsigned int *)a1);
      sub_180336A88((unsigned int *)a1);
    }
  }
LABEL_20:
  v9 = *(_QWORD **)(a1 + 2056);
  if ( *v9 )
  {
    if ( !v4 || (LOBYTE(v9) = sub_180333CDC((_BYTE *)a1), !(_BYTE)v9) )
      LOBYTE(v9) = sub_1803399BC(a1);
  }
  else if ( v4 )
  {
    LOBYTE(v9) = sub_180333CDC((_BYTE *)a1);
    if ( (_BYTE)v9 )
      LOBYTE(v9) = sub_180339710(v10);
  }
  return (char)v9;
}
