/*
 * XREFs of sub_1804C3EA0 @ 0x1804C3EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180244B40 @ 0x180244B40 (sub_180244B40.c)
 *     sub_1804C4408 @ 0x1804C4408 (sub_1804C4408.c)
 *     sub_1804C4954 @ 0x1804C4954 (sub_1804C4954.c)
 */

__int64 __fastcall sub_1804C3EA0(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  unsigned __int16 ID; // bx
  __int64 (*v9)(void); // r8
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // bx
  __int64 result; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v16; // rbx
  __int64 v17; // rdi
  int v18; // eax
  const WCHAR *v19; // r8

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"volumelabel") )
  {
    v9 = DirectUI::Element::ContentProp;
  }
  else
  {
    v10 = DirectUI::Element::GetID(a2);
    if ( v10 != (unsigned __int16)StrToID(L"udf") )
    {
      v11 = DirectUI::Element::GetID(a2);
      result = StrToID(L"mastered");
      if ( v11 != (_WORD)result )
        return result;
    }
    v9 = DirectUI::Element::SelectedProp;
  }
  result = sub_1800DAA78(a3, a4, v9);
  if ( (_BYTE)result )
  {
    v13 = *(DirectUI::Element **)(a1 + 24);
    v14 = StrToID(L"volumelabel");
    Descendent = DirectUI::Element::FindDescendent(v13, v14);
    v16 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
    sub_1804C4954(a1);
    v17 = *(_QWORD *)(a1 + 8);
    v18 = sub_1804C4408(a1);
    v19 = L"UDF";
    if ( !v18 )
      v19 = L"JOLIET";
    return sub_180244B40(v17, (const wchar_t *)(a1 + 36), v19, 0LL, v16, 0);
  }
  return result;
}
