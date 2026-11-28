/*
 * XREFs of sub_180092EB0 @ 0x180092EB0
 * Callers:
 *     sub_18000E0C8 @ 0x18000E0C8 (sub_18000E0C8.c)
 *     SHGetPathFromIDListW @ 0x180090400 (SHGetPathFromIDListW.c)
 *     sub_1800931B0 @ 0x1800931B0 (sub_1800931B0.c)
 *     sub_1800FDA58 @ 0x1800FDA58 (sub_1800FDA58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180092EB0(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned int v5; // r10d
  __int64 v6; // rax
  __int64 v7; // r9
  __int16 v8; // dx

  v4 = a2;
  v5 = 0;
  if ( !a2 )
    goto LABEL_6;
  v6 = 2147483646LL;
  v7 = a4 - (_QWORD)a1;
  while ( v6 )
  {
    v8 = *(_WORD *)((char *)a1 + v7);
    if ( !v8 )
      break;
    *a1 = v8;
    --v6;
    ++a1;
    if ( !--v4 )
      goto LABEL_6;
  }
  if ( !v4 )
  {
LABEL_6:
    --a1;
    v5 = -2147024774;
  }
  *a1 = 0;
  return v5;
}
