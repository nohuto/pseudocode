/*
 * XREFs of sub_180330890 @ 0x180330890
 * Callers:
 *     sub_18032BBD0 @ 0x18032BBD0 (sub_18032BBD0.c)
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180325B7C @ 0x180325B7C (sub_180325B7C.c)
 *     sub_180330858 @ 0x180330858 (sub_180330858.c)
 *     sub_180336DD8 @ 0x180336DD8 (sub_180336DD8.c)
 */

__int64 __fastcall sub_180330890(__int64 a1)
{
  int v2; // edi
  HWND HWND; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct DirectUI::Element *v7; // rbp
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  HWND v11; // rax
  int v13; // [rsp+20h] [rbp-298h]
  DirectUI::HWNDElement *v14; // [rsp+70h] [rbp-248h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-238h] BYREF

  v2 = 0;
  if ( DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1) )
    return (unsigned int)v2;
  v2 = sub_180330858((unsigned int *)(a1 + 120));
  if ( v2 < 0 )
    return (unsigned int)v2;
  v2 = *(_DWORD *)(a1 + 132);
  if ( v2 < 0 )
    return (unsigned int)v2;
  ulCookie = 0LL;
  sub_180077000(&ulCookie);
  sub_180336DD8();
  v2 = 0;
  if ( !LoadStringW(hInstance, 0x8183u, Buffer, 260) )
    v2 = sub_1800B4744();
  if ( v2 >= 0 )
  {
    v2 = DirectUI::NativeHWNDHost::Initialize(
           (DirectUI::NativeHWNDHost *)a1,
           L"OperationStatusWindow",
           Buffer,
           0LL,
           0LL,
           0x80000000,
           0x80000000,
           0x80000000,
           0x80000000,
           0,
           13500416,
           hInstance,
           3u);
    if ( v2 >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      v2 = sub_180325B7C(HWND, v4, v5, v6, v13, &v14);
      if ( v2 >= 0 )
      {
        v7 = v14;
        v2 = DirectUI::Element::AddListener(v14, (struct DirectUI::IElementListener *)((a1 + 80) & -(__int64)(a1 != 0)));
        if ( v2 >= 0 )
        {
          *(_QWORD *)(a1 + 232) = v7;
          DirectUI::NativeHWNDHost::Host((DirectUI::NativeHWNDHost *)a1, v7);
          v8 = *(DirectUI::Element **)(a1 + 232);
          v7 = 0LL;
          v9 = StrToID(L"VerticalScrollBar");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          if ( !Descendent )
          {
LABEL_14:
            v11 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
            WTSRegisterSessionNotification(v11, 0);
            goto LABEL_15;
          }
          DirectUI::Element::AddListener(
            Descendent,
            (struct DirectUI::IElementListener *)((a1 + 80) & -(__int64)(a1 != 0)));
        }
        if ( v7 )
          DirectUI::Element::Destroy(v7, 0);
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)v2;
}
