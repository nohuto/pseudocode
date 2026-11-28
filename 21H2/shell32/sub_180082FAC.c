/*
 * XREFs of sub_180082FAC @ 0x180082FAC
 * Callers:
 *     sub_180082EF4 @ 0x180082EF4 (sub_180082EF4.c)
 * Callees:
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 *     sub_180081DC0 @ 0x180081DC0 (sub_180081DC0.c)
 *     sub_180083294 @ 0x180083294 (sub_180083294.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 sub_180082FAC()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = 0;
  if ( (unsigned int)sub_180083294() )
  {
LABEL_2:
    if ( qword_180702660 )
      return 1;
    return v2;
  }
  sub_180081DC0(v1, v0);
  v4 = (_QWORD *)sub_180114470(40LL, &unk_180704D38);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    v4[4] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  qword_180702660 = v4;
  if ( v4 )
  {
    if ( (int)sub_1800608EC((__int64)v4, 0, 4, 4u, 4u, 0LL) < 0 )
    {
      sub_180081DC0(v6, v5);
    }
    else
    {
      dword_18070266C = SHCORE_130(5LL);
      dword_180702670 = GetTickCount();
    }
    goto LABEL_2;
  }
  return v2;
}
