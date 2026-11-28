/*
 * XREFs of sub_180343D00 @ 0x180343D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D21EC @ 0x1800D21EC (sub_1800D21EC.c)
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 */

__int64 __fastcall sub_180343D00(__int64 a1, int a2, _QWORD *a3, __int64 a4)
{
  _WORD *v6; // rcx
  __int64 v7; // rdx
  char *v8; // r9
  __int16 v9; // ax
  _WORD *v10; // rax

  switch ( a2 )
  {
    case 14:
      return sub_18034582C(a1, (unsigned int)a4, *a3, a3[1]);
    case 27:
      sub_1800D21EC(dword_180706E98, 1u, 3);
      *(_DWORD *)a4 = 4;
      return 0LL;
    case 32:
      return 0LL;
  }
  if ( a2 != 63 )
  {
    if ( a2 != 84 )
    {
      if ( a2 == 106 )
        return sub_180345D20();
      else
        return 2147500037LL;
    }
    *(_OWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_DWORD *)(a4 + 16) = 1;
    sub_180272228(a1, (int)&off_1805CB980, 3, 0LL, 0, (IID *)&stru_180623110, (void **)(a4 + 8));
    return 0LL;
  }
  v6 = (_WORD *)(a4 + 520);
  v7 = 260LL;
  v8 = (char *)&aMshelpWindowsI_0[-260] - a4;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(_WORD *)((char *)v6 + (_QWORD)v8);
    if ( !v9 )
      break;
    *v6++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v6 - 1;
  if ( v7 )
    v10 = v6;
  *v10 = 0;
  return v7 == 0 ? 0x8007007A : 0;
}
