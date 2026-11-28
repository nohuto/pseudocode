/*
 * XREFs of sub_18058A150 @ 0x18058A150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18058B7C4 @ 0x18058B7C4 (sub_18058B7C4.c)
 */

__int64 __fastcall sub_18058A150(__int64 a1, _DWORD *a2, char a3)
{
  *a2 = 0;
  *(_BYTE *)(a1 + 592) = 1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_18058B7C4(a1, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::StopWorkItem", 0, *a2, a3);
  return 0LL;
}
