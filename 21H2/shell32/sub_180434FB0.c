/*
 * XREFs of sub_180434FB0 @ 0x180434FB0
 * Callers:
 *     sub_180101F30 @ 0x180101F30 (sub_180101F30.c)
 *     sub_180435180 @ 0x180435180 (sub_180435180.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180434FB0(__int64 a1, _QWORD *a2, char a3)
{
  HRESULT v6; // ebx
  _QWORD *v7; // rsi
  HWND v8; // rax
  HRESULT v9; // eax
  LRESULT v10; // rax
  HWND v11; // rax
  void *ppvObject; // [rsp+30h] [rbp-28h] BYREF

  v6 = -2147024809;
  if ( !a2 )
    return (unsigned int)v6;
  *a2 = 0LL;
  v6 = -2147467259;
  if ( !DirectUI::Element::GetAccessible((DirectUI::Element *)a1) )
    return (unsigned int)v6;
  v6 = 0;
  if ( a3 )
  {
    v7 = (_QWORD *)(a1 + 176);
    if ( !*(_QWORD *)(a1 + 176) )
    {
      v8 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
      v6 = CreateStdAccessibleObject(v8, 0, &stru_18062AAA0, &ppvObject);
      if ( v6 >= 0 )
      {
        v9 = DirectUI::HWNDHostAccessible::Create(
               (struct DirectUI::Element *)a1,
               (struct IAccessible *)ppvObject,
               (struct DirectUI::DuiAccessible **)(a1 + 176));
LABEL_11:
        v6 = v9;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
      }
    }
  }
  else
  {
    v7 = (_QWORD *)(a1 + 312);
    if ( !*(_QWORD *)(a1 + 312) )
    {
      v10 = CallWindowProcW(*(WNDPROC *)(a1 + 224), *(HWND *)(a1 + 208), 0x3Du, 0xFFFFFFFFuLL, -4LL);
      if ( ObjectFromLresult(v10, &stru_18061A638, 0xFFFFFFFFuLL, &ppvObject) >= 0
        || (v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1),
            v6 = CreateStdAccessibleObject(v11, -4, &stru_18061A638, &ppvObject),
            v6 >= 0) )
      {
        v9 = DirectUI::HWNDHostClientAccessible::Create(
               (struct DirectUI::Element *)a1,
               (struct IAccessible *)ppvObject,
               (struct DirectUI::DuiAccessible **)(a1 + 312));
        goto LABEL_11;
      }
    }
  }
  if ( v6 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v7)(*v7, &stru_18062AAA0, a2);
  return (unsigned int)v6;
}
