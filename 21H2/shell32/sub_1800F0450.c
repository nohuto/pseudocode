/*
 * XREFs of sub_1800F0450 @ 0x1800F0450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180441108 @ 0x180441108 (sub_180441108.c)
 */

__int64 __fastcall sub_1800F0450(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // r14
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // rbp
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rsi
  HWND Focus; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  struct DirectUI::Element *v15; // rdi
  __int64 v16; // rcx

  v2 = (DirectUI::Element *)(a1 - 240);
  v4 = 1;
  v5 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    v8 = *((_QWORD *)Descendent + 26);
    v9 = 1;
    if ( v8 )
    {
      v10 = *(_QWORD *)(v8 + 208);
      if ( v10 )
      {
        Focus = GetFocus();
        v9 = SHIsChildOrSelf(v10, Focus);
      }
    }
    if ( v9 == 1 )
      v9 = sub_180441108(*((_QWORD *)v7 + 27));
    if ( !v9 && *(_DWORD *)(a2 + 8) == 256 && *(_QWORD *)(a2 + 16) == 13LL )
    {
      v13 = StrToID(L"SaveControlsModuleInner");
      v14 = DirectUI::Element::FindDescendent(v2, v13);
      v15 = v14;
      if ( v14 )
      {
        v4 = sub_180441108(*((_QWORD *)v14 + 26));
        if ( !v4 )
        {
          v16 = *(_QWORD *)(*((_QWORD *)v15 + 26) + 336LL);
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 88LL))(v16);
        }
      }
    }
  }
  return v4;
}
