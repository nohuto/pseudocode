/*
 * XREFs of sub_180023230 @ 0x180023230
 * Callers:
 *     sub_180016580 @ 0x180016580 (sub_180016580.c)
 *     sub_180023210 @ 0x180023210 (sub_180023210.c)
 * Callees:
 *     sub_180023378 @ 0x180023378 (sub_180023378.c)
 *     sub_1800233D4 @ 0x1800233D4 (sub_1800233D4.c)
 *     sub_180023430 @ 0x180023430 (sub_180023430.c)
 *     sub_1800234C8 @ 0x1800234C8 (sub_1800234C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180023230(IUnknown **a1)
{
  HRESULT Service; // ebp
  BOOL v3; // edi
  const WCHAR *v4; // rax
  int v5; // esi
  int v6; // eax
  DirectUI::Element *v7; // rcx
  int v8; // edx
  const struct DirectUI::PropertyInfo *(*v9)(void); // rdx
  int v11; // eax
  int v12; // eax
  DirectUI::Value *v13; // [rsp+20h] [rbp-28h] BYREF
  IPropertyBag *propBag; // [rsp+28h] [rbp-20h] BYREF
  BOOL value; // [rsp+30h] [rbp-18h] BYREF

  Service = IUnknown_QueryService(a1[27], &stru_18061FB88, &stru_180620988, (void **)&propBag);
  if ( Service >= 0 )
  {
    v3 = 0;
    v4 = (const WCHAR *)sub_180023430(a1, &v13);
    if ( v4 && PSPropertyBag_ReadBOOL(propBag, v4, &value) >= 0 )
      v3 = value;
    DirectUI::Value::Release(v13);
    v5 = sub_1800233D4(a1);
    v6 = sub_180023378(a1);
    if ( v3 )
    {
      v8 = -3;
    }
    else
    {
      if ( v6 == -1 )
      {
        v7 = (DirectUI::Element *)a1;
        if ( v5 != -1 )
        {
          if ( (unsigned __int8)sub_1800234C8(a1) )
          {
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, 1);
            v11 = sub_1800233D4(a1);
            DirectUI::Element::SetWidth((DirectUI::Element *)a1, v11);
            v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
            goto LABEL_11;
          }
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, 0);
          v12 = sub_1800233D4(a1);
          DirectUI::Element::SetHeight((DirectUI::Element *)a1, v12);
LABEL_10:
          v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
LABEL_11:
          DirectUI::Element::RemoveLocalValue((DirectUI::Element *)a1, v9);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          return (unsigned int)Service;
        }
        v8 = 4;
LABEL_9:
        DirectUI::Element::SetLayoutPos(v7, v8);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)a1,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        goto LABEL_10;
      }
      v8 = 1;
    }
    v7 = (DirectUI::Element *)a1;
    goto LABEL_9;
  }
  return (unsigned int)Service;
}
