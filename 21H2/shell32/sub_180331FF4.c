/*
 * XREFs of sub_180331FF4 @ 0x180331FF4
 * Callers:
 *     sub_180329690 @ 0x180329690 (sub_180329690.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180323634 @ 0x180323634 (sub_180323634.c)
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 *     sub_180336EA8 @ 0x180336EA8 (sub_180336EA8.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 */

__int64 __fastcall sub_180331FF4(__int64 a1)
{
  int v1; // ebp
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  __int64 v5; // rcx
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  v3 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( (qword_180705B40 & 1) != 0 )
  {
    v7 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v7) )
    {
      if ( (qword_180705B40 & 1) == 0 )
        goto LABEL_9;
      sub_180224E74(v5, &stru_18064A600, *(unsigned int *)(a1 + 96));
    }
    if ( (qword_180705B40 & 1) != 0 )
    {
      v8 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v8) )
      {
        if ( (qword_180705B40 & 1) != 0 )
          sub_180224E74(v5, &stru_18064BAF0, *(unsigned int *)(a1 + 96));
      }
    }
  }
LABEL_9:
  sub_180336EA8(v5, Descendent);
  v9 = 0LL;
  for ( v13[0] = a1; v9 < *(_QWORD *)(a1 + 112); ++v9 )
  {
    v10 = *(_QWORD *)(a1 + 104);
    v11 = *(_QWORD *)(v10 + 8 * v9);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(v10 + 8 * v9));
      sub_180323634(v11, (__int64)v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)sub_1803395F0(a1, 3LL) < 0 )
    sub_18032E5C4(a1, 0LL);
  CoTaskMemFree(*(LPVOID *)(a1 + 384));
  *(_QWORD *)(a1 + 384) = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
}
