/*
 * XREFs of sub_1800ED040 @ 0x1800ED040
 * Callers:
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 * Callees:
 *     sub_180058B90 @ 0x180058B90 (sub_180058B90.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800ED300 @ 0x1800ED300 (sub_1800ED300.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800ED040(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  __int64 v6; // r8
  int result; // eax
  DirectUI::DUIXmlParser *v8; // rcx
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  UINT v19; // edx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  struct DirectUI::Element *v22; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[112]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = StrToID(L"ViewSplitButton");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( *(_QWORD *)(a1 + 320)
    || (result = sub_180058B90(
                   hInstance,
                   0x3Cu,
                   v6,
                   0LL,
                   (struct DirectUI::DUIXmlParser **)(a1 + 320),
                   (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))sub_18010D140,
                   *(void **)(a1 + 216)),
        result >= 0) )
  {
    v8 = *(DirectUI::DUIXmlParser **)(a1 + 320);
    v22 = 0LL;
    result = DirectUI::DUIXmlParser::CreateElement(v8, L"CommandElement", Descendent, 0LL, 0LL, &v22);
    if ( result >= 0 )
    {
      DirectUI::Element::SetLayoutPos(v22, 2);
      v10 = sub_1800ED300(16LL, v9);
      v12 = sub_1800ED300(73LL, v11);
      v14 = sub_1800ED300(16LL, v13);
      DirectUI::Element::SetPadding(v22, 0, v14, v12, v10);
      DirectUI::Element::SetContentAlign(v22, 4);
      DirectUI::Element::SetActive(v22, 0);
      v15 = StrToID(L"ActionButton");
      v16 = DirectUI::Element::FindDescendent(v22, v15);
      DirectUI::Element::SetActive(v16, 3);
      v17 = StrToID(L"ActionButtonIcon");
      v18 = DirectUI::Element::FindDescendent(v16, v17);
      DirectUI::Element::SetWidth(v18, 0);
      if ( *(_BYTE *)(a1 + 352) )
        v19 = 31061;
      else
        v19 = 31063 - (*(_BYTE *)(a1 + 299) != 0);
      if ( LoadStringW(hInstance, v19, Buffer, 110) || sub_1800B4744() >= 0 )
      {
        v20 = StrToID(L"ActionButtonLabel");
        v21 = DirectUI::Element::FindDescendent(v16, v20);
        DirectUI::Element::SetContentString(v21, Buffer);
        DirectUI::Element::SetAccName(v16, Buffer);
      }
      if ( LoadStringW(hInstance, 0x7954u, Buffer, 110) || (result = sub_1800B4744(), result >= 0) )
      {
        DirectUI::Element::SetAccDesc(v22, Buffer);
        return DirectUI::Element::SetAccDesc(v16, Buffer);
      }
    }
  }
  return result;
}
