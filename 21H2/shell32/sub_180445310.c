/*
 * XREFs of sub_180445310 @ 0x180445310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1803B34B8 @ 0x1803B34B8 (sub_1803B34B8.c)
 *     sub_180445078 @ 0x180445078 (sub_180445078.c)
 */

__int64 __fastcall sub_180445310(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v4; // rcx
  _WORD *v5; // rdi
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)sub_180445078(a1 + 48) >= 0 )
  {
    v2 = StrToID(L"wakesection");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 224), v2);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (int)sub_1800484CC(v4, 64, 0x28uLL, &hMem) >= 0 )
    {
      v5 = hMem;
      *(_QWORD *)hMem = *(_QWORD *)(a1 + 56);
      if ( (int)sub_180092E30(v5 + 4, 16LL, *(_QWORD *)(a1 + 24)) >= 0
        && (unsigned int)SHCORE_162(sub_180446050, v5, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        v5 = 0LL;
      }
      LocalFree(v5);
    }
    *(_DWORD *)(a1 + 88) = sub_1803B34B8();
  }
  return sub_180445180(a1);
}
