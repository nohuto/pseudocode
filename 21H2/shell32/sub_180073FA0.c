/*
 * XREFs of sub_180073FA0 @ 0x180073FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180060264 @ 0x180060264 (sub_180060264.c)
 *     sub_180072538 @ 0x180072538 (sub_180072538.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180074418 @ 0x180074418 (sub_180074418.c)
 *     sub_180074450 @ 0x180074450 (sub_180074450.c)
 *     sub_180074588 @ 0x180074588 (sub_180074588.c)
 *     sub_1800771C0 @ 0x1800771C0 (sub_1800771C0.c)
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 *     sub_18010AD10 @ 0x18010AD10 (sub_18010AD10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180073FA0(__int64 a1, IUnknown *a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 v8; // rdx
  int Window; // ebx
  __int64 v10; // rdx
  DirectUI::Element **v11; // rsi
  __int64 v12; // rdx
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  Window = sub_180074588();
  if ( Window >= 0 )
  {
    LOBYTE(v8) = 1;
    sub_180074260(&unk_180705E88, v8);
    Window = IUnknown_GetWindow(a2, &phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    Window = sub_180074450((LPVOID)(a1 - 16), phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    if ( !a4 )
      sub_180060264((_QWORD *)(a1 + 320), *(_QWORD *)(a1 + 72), 1);
    Window = sub_1800771C0(*(_QWORD *)(a1 + 72));
    if ( Window < 0 )
LABEL_12:
      sub_18010AD10();
  }
  *(_DWORD *)(a1 + 96) = Window;
  if ( Window < 0 )
    goto LABEL_14;
  if ( !(unsigned int)sub_180074418(a1 + 208) )
  {
    Window = -2147467259;
    goto LABEL_14;
  }
  IUnknown_Set((IUnknown **)(a1 + 80), a2);
  LOBYTE(v10) = 1;
  sub_180074260(&unk_180705E88, v10);
  v11 = (DirectUI::Element **)(a1 + 104);
  Window = sub_180072538(*(HWND *)(a1 + 72), v12, (unsigned int *)&phwnd, (HWND **)(a1 + 104));
  if ( Window < 0 )
  {
LABEL_14:
    sub_18010ABE0(a1);
    return (unsigned int)Window;
  }
  GetClientRect(*(HWND *)(a1 + 72), &Rect);
  DirectUI::Element::SetWidth(*v11, Rect.right - Rect.left);
  DirectUI::Element::SetHeight(*v11, Rect.bottom - Rect.top);
  DirectUI::Element::EndDefer(*v11, (unsigned int)phwnd);
  DirectUI::Element::SetVisible(*v11, 1);
  *a5 = *(_QWORD *)(a1 + 72);
  return (unsigned int)Window;
}
