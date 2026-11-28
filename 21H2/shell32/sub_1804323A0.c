/*
 * XREFs of sub_1804323A0 @ 0x1804323A0
 * Callers:
 *     sub_1804321A0 @ 0x1804321A0 (sub_1804321A0.c)
 * Callees:
 *     sub_1800243B8 @ 0x1800243B8 (sub_1800243B8.c)
 *     sub_180025B10 @ 0x180025B10 (sub_180025B10.c)
 *     sub_180025B68 @ 0x180025B68 (sub_180025B68.c)
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180430F64 @ 0x180430F64 (sub_180430F64.c)
 */

__int64 __fastcall sub_1804323A0(
        __int64 a1,
        const PROPERTYKEY *a2,
        PROPVARIANT *a3,
        const unsigned __int16 *a4,
        __int64 a5,
        DirectUI::DUIXmlParser *a6)
{
  HRESULT v10; // ebx
  HRESULT v11; // eax
  struct DirectUI::Element *v12; // r9
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v15; // rbx
  __int64 v16; // r9
  struct DirectUI::Element *v18; // [rsp+30h] [rbp-58h] BYREF
  IUnknown *v19; // [rsp+38h] [rbp-50h] BYREF
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v10 = PSGetPropertyDescription(a2, &stru_180620708, &ppv);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)sub_1800B2248((__int64)a2, (__int64)&qword_180677B90) )
    {
      v11 = sub_180430F64(*(struct DirectUI::Element **)(a1 + 136), *(_DWORD *)(a1 + 168), *(_DWORD *)(a1 + 172), a6);
    }
    else
    {
      v12 = *(struct DirectUI::Element **)(a1 + 136);
      v18 = 0LL;
      v10 = DirectUI::DUIXmlParser::CreateElement(a6, a4, 0LL, v12, 0LL, &v18);
      if ( v10 < 0 )
      {
LABEL_11:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v10;
      }
      DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 136), v18);
      v13 = StrToID(a5);
      Descendent = DirectUI::Element::FindDescendent(v18, v13);
      v15 = sub_180025B68((__int64)Descendent);
      if ( !v15 )
      {
        v10 = -2147467259;
        goto LABEL_11;
      }
      if ( (int)sub_180026240(a3, (__int64)a2, (__int64)&stru_18061D2D0, (__int64)&v19) >= 0 )
      {
        sub_180025B10(v15, v19);
        ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
      }
      v11 = sub_1800243B8(v15, (IUnknown *)ppv, 0, v16, 0);
    }
    v10 = v11;
    goto LABEL_11;
  }
  return (unsigned int)v10;
}
