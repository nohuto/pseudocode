/*
 * XREFs of sub_180109EA8 @ 0x180109EA8
 * Callers:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800FECEC @ 0x1800FECEC (sub_1800FECEC.c)
 *     sub_180109F98 @ 0x180109F98 (sub_180109F98.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180109EA8(__int64 a1)
{
  int *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  WCHAR *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v9; // rax

  v2 = *(int **)(a1 + 832);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  if ( v3 == 16 )
  {
    v9 = (_QWORD *)sub_180047A80((__int64)v2, 0);
    if ( v9 )
      sub_1800FECEC(v9);
  }
  v4 = -2147024882;
  if ( *(_QWORD *)(a1 + 832) || (v5 = sub_180049F60(16), (*(_QWORD *)(a1 + 832) = v5) != 0LL) )
  {
    v6 = (WCHAR *)sub_180114470(1056LL, &unk_180704D38);
    if ( v6 )
      v7 = (_QWORD *)sub_180109F98(v6);
    else
      v7 = 0LL;
    if ( v7 )
    {
      if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 832), 0x7FFFFFFF, (__int64)v7) == -1 )
        sub_1800FECEC(v7);
      else
        return 0;
    }
  }
  return v4;
}
