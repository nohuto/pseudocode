/*
 * XREFs of sub_180589CF0 @ 0x180589CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     sub_18058942C @ 0x18058942C (sub_18058942C.c)
 *     sub_180589474 @ 0x180589474 (sub_180589474.c)
 *     sub_18058A5C8 @ 0x18058A5C8 (sub_18058A5C8.c)
 *     sub_18058A7E4 @ 0x18058A7E4 (sub_18058A7E4.c)
 *     sub_18058AB44 @ 0x18058AB44 (sub_18058AB44.c)
 *     sub_18058B30C @ 0x18058B30C (sub_18058B30C.c)
 *     sub_18058B430 @ 0x18058B430 (sub_18058B430.c)
 *     sub_18058B7C4 @ 0x18058B7C4 (sub_18058B7C4.c)
 */

__int64 __fastcall sub_180589CF0(__int64 a1, _DWORD *a2, char a3, __int64 a4)
{
  int v8; // esi
  __int64 v9; // rdx
  int v10; // ecx

  *a2 = 0;
  v8 = sub_1800C4778((_DWORD *)(a1 + 16), a4 == 0);
  if ( v8 >= 0 )
  {
    if ( a4 )
    {
      v8 = sub_18058B30C(a1, a4);
      *(_DWORD *)(a1 + 44) = 4;
    }
    if ( v8 < 0 || a4 && *(_QWORD *)(a4 + 8) || !(unsigned __int8)sub_18058AB44(a1) )
    {
      *a2 = 10;
      *(_WORD *)(a1 + 72) = 0;
    }
    else if ( !a3 && (int)sub_18058B430(a1 + 72) >= 0 )
    {
      *a2 = sub_18058A7E4(a1);
    }
  }
  sub_18058942C((void **)(a1 + 600));
  if ( v8 >= 0 )
  {
    if ( !a4 )
      goto LABEL_18;
    v9 = *(_QWORD *)(a4 + 8);
    if ( v9 )
      sub_18058A5C8(a1);
  }
  if ( a4 )
    sub_180589474((void **)a4);
LABEL_18:
  if ( (qword_180705B40 & 1) != 0 )
    sub_18058B7C4(v10, v9, (unsigned int)L"CSlideshowWorker::RefreshWorkItem", v8, *a2, a3);
  return (unsigned int)v8;
}
