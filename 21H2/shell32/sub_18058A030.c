/*
 * XREFs of sub_18058A030 @ 0x18058A030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C4778 @ 0x1800C4778 (sub_1800C4778.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 *     sub_180589474 @ 0x180589474 (sub_180589474.c)
 *     sub_18058A5C8 @ 0x18058A5C8 (sub_18058A5C8.c)
 *     sub_18058A7E4 @ 0x18058A7E4 (sub_18058A7E4.c)
 *     sub_18058AB44 @ 0x18058AB44 (sub_18058AB44.c)
 *     sub_18058B30C @ 0x18058B30C (sub_18058B30C.c)
 *     sub_18058B7C4 @ 0x18058B7C4 (sub_18058B7C4.c)
 */

__int64 __fastcall sub_18058A030(__int64 a1, _DWORD *a2, char a3, __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // esi

  *a2 = 0;
  v10 = sub_1800C4778((_DWORD *)(a1 + 16), a4 == 0);
  if ( v10 < 0 )
    goto LABEL_18;
  if ( a4 )
  {
    v10 = sub_18058B30C(a1, a4);
    *(_DWORD *)(a1 + 44) = 4;
  }
  if ( v10 < 0 || a4 && *(_QWORD *)(a4 + 8) || !(unsigned __int8)sub_18058AB44(a1) )
  {
    *a2 = 10;
  }
  else if ( !a3 )
  {
    *a2 = sub_18058A7E4(a1);
  }
  if ( v10 < 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(a1 + 24) && (*(_BYTE *)(a1 + 48) & 1) == 0 )
    *(_BYTE *)(a1 + 608) = SHELL32_901(0, 0LL) >= 0;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a4 + 8);
    if ( v8 )
      sub_18058A5C8(a1);
LABEL_18:
    if ( a4 )
      sub_180589474((void **)a4);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_18058B7C4(v9, v8, (unsigned int)L"CSlideshowWorker::StartupWorkItem", v10, *a2, a3);
  return (unsigned int)v10;
}
