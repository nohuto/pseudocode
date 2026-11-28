/*
 * XREFs of sub_180338064 @ 0x180338064
 * Callers:
 *     sub_180329940 @ 0x180329940 (sub_180329940.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803316AC @ 0x1803316AC (sub_1803316AC.c)
 */

int __fastcall sub_180338064(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  bool Selected; // si
  unsigned __int64 v6; // rbx
  int i; // eax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v1 = *(DirectUI::Element **)(a1 + 232);
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    v6 = 0LL;
    for ( i = 0; v6 < *(_QWORD *)(a1 + 152); ++v6 )
    {
      if ( i < 0 )
        break;
      v8 = *(__int64 **)(*(_QWORD *)(a1 + 144) + 8 * v6);
      v9 = *v8;
      LOBYTE(v9) = Selected;
      i = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v8 + 144))(v8, v9);
    }
    v10 = a1 + 256;
    if ( *(_BYTE *)(a1 + 247) )
      *(_DWORD *)(a1 + 272) += sub_1803316AC(v10);
    else
      *(_DWORD *)(a1 + 268) += sub_1803316AC(v10);
    *(_BYTE *)(a1 + 247) = Selected;
  }
  return sub_180335820(a1);
}
