/*
 * XREFs of sub_18042DE90 @ 0x18042DE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18042DCCC @ 0x18042DCCC (sub_18042DCCC.c)
 *     sub_18042F040 @ 0x18042F040 (sub_18042F040.c)
 *     sub_18042F0A0 @ 0x18042F0A0 (sub_18042F0A0.c)
 *     sub_180430288 @ 0x180430288 (sub_180430288.c)
 *     sub_1804304E8 @ 0x1804304E8 (sub_1804304E8.c)
 *     sub_1804307B0 @ 0x1804307B0 (sub_1804307B0.c)
 *     sub_180430BEC @ 0x180430BEC (sub_180430BEC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18042DE90(__int64 a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  __int64 v5; // rcx
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // bx
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( *(_UNKNOWN **)(a2 + 8) == off_1806FF5F0 && *(_DWORD *)(a2 + 20) == 2 )
  {
    sub_180430288(a1, *(_QWORD *)a2, *(unsigned int *)(a2 + 32));
    goto LABEL_18;
  }
  ppvOut = (void *)DirectUI::Button::Click;
  if ( sub_18001C6E4((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&ppvOut) && *(_DWORD *)(a2 + 20) == 2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"PreviewSaveMetadata") )
    {
      v5 = a1;
      if ( *(_QWORD *)(a1 + 240) )
      {
        sub_1804304E8(a1);
        goto LABEL_18;
      }
LABEL_11:
      sub_18042F040(v5);
      goto LABEL_18;
    }
    v6 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v6 == (unsigned __int16)StrToID(L"PreviewCancelMetadata") )
    {
      v5 = a1;
      goto LABEL_11;
    }
    v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v7 == (unsigned __int16)StrToID(L"PreviewForceLoadMetadata") )
    {
      sub_180430BEC(a1, 2LL);
      sub_18042F0A0(a1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
      {
        v11 = 0LL;
        if ( (int)sub_18042DCCC((__int64)ppvOut, &v11, (int *)&v9, (int *)&v8) >= 0 )
          sub_1804307B0(a1, v11, v9, v8);
        sub_180006170(&v11);
      }
      sub_1800056F0((__int64 *)&ppvOut);
    }
  }
LABEL_18:
  DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
