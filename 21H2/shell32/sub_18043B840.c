/*
 * XREFs of sub_18043B840 @ 0x18043B840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042B388 @ 0x18042B388 (sub_18042B388.c)
 *     sub_18043BBF0 @ 0x18043BBF0 (sub_18043BBF0.c)
 *     sub_180530D7C @ 0x180530D7C (sub_180530D7C.c)
 *     sub_180531124 @ 0x180531124 (sub_180531124.c)
 */

void __fastcall sub_18043B840(__int64 *a1, __int64 a2, int a3, struct DirectUI::Value *a4, DirectUI::Value *a5)
{
  bool Bool; // al
  __int64 v10; // r15
  void (__fastcall *v11)(__int64, _QWORD); // rbx
  unsigned int v12; // eax

  if ( !a1[47] )
    goto LABEL_21;
  if ( (wchar_t **)a2 == &off_1805D43D8 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    sub_18043BBF0(a1, a5);
    goto LABEL_18;
  }
  if ( DirectUI::Element::KeyFocusedProp() == a2 && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
  {
    if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(a1[47]) )
    {
      Bool = DirectUI::Value::GetBool(a5);
      IUnknown_UIActivateIO(a1[47], Bool, 0LL);
    }
  }
  else
  {
LABEL_21:
    if ( sub_1800DAA78(a2, a3, DirectUI::Element::FontStyleProp) )
    {
      sub_18042B388(a1[47], (DirectUI::Element *)a1);
    }
    else if ( sub_1800DAA78(a2, a3, (__int64 (*)(void))DirectUI::Element::DirectionProp)
           || sub_1800DAA78(a2, a3, (__int64 (*)(void))DirectUI::Element::ContentAlignProp) )
    {
      sub_180531124(a1[47], a1);
    }
    else if ( sub_1800DAA78(a2, a3, DirectUI::Element::ForegroundProp) )
    {
      v10 = a1[47];
      if ( v10 )
      {
        v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL);
        v12 = sub_180530D7C(a1);
        v11(v10, v12);
      }
    }
  }
LABEL_18:
  sub_180100720((HWND *)a1, a2, a3, a4, a5);
}
