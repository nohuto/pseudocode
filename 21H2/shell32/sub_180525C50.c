/*
 * XREFs of sub_180525C50 @ 0x180525C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180526370 @ 0x180526370 (sub_180526370.c)
 *     sub_180526E84 @ 0x180526E84 (sub_180526E84.c)
 *     sub_180527E48 @ 0x180527E48 (sub_180527E48.c)
 */

__int64 __fastcall sub_180525C50(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v7; // rcx
  int v8; // r11d
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax

  if ( !(unsigned __int8)sub_180526370(a1 - 8, a2, a3) )
    return (unsigned int)v8;
  v9 = *a5 - 0x49A279A596DB1D9FLL;
  if ( *a5 == 0x49A279A596DB1D9FLL )
    v9 = a5[1] + 0x4A7F68BF354DC34CLL;
  if ( v9 )
  {
    v11 = *a5 - 0x40389AEB89E7982BLL;
    if ( *a5 == 0x40389AEB89E7982BLL )
      v11 = a5[1] - 0xFEEA4C4916AB8ADLL;
    if ( v11 )
      goto LABEL_11;
    *(_DWORD *)(a1 + 412) = 1;
    v10 = a1 + 376;
  }
  else
  {
    *(_DWORD *)(a1 + 364) = 1;
    v10 = a1 + 328;
  }
  v8 = sub_180527E48(v7, a5, v10, a4);
LABEL_11:
  if ( v8 >= 0 )
    return (unsigned int)sub_180526E84(a1 - 8);
  return (unsigned int)v8;
}
