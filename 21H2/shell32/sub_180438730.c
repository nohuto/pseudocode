/*
 * XREFs of sub_180438730 @ 0x180438730
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180438638 @ 0x180438638 (sub_180438638.c)
 *     sub_18043916C @ 0x18043916C (sub_18043916C.c)
 */

__int64 __fastcall sub_180438730(__int64 a1)
{
  struct DirectUI::Element *v1; // rdi
  struct DirectUI::Element *Parent; // r14
  HRESULT v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  unsigned int v7; // eax
  int (__fastcall ***v8)(_QWORD, void *, PCWSTR *); // rcx
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR psz; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  v1 = (struct DirectUI::Element *)(a1 - 224);
  if ( DirectUI::Element::HasChildren((DirectUI::Element *)(a1 - 224)) )
    return 0LL;
  if ( (int)DirectUI::XElement::Create(v1, 0LL, &v9) < 0 )
    goto LABEL_17;
  DirectUI::Element::SetLayoutPos(v9, 4);
  Parent = DirectUI::Element::GetParent(v1);
  if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*((_QWORD *)Parent + 28) + 40LL))((__int64)Parent + 224, &psz) < 0 )
    goto LABEL_17;
  v5 = SHCLSIDFromString(psz, &pclsid);
  if ( v5 >= 0 )
  {
    v5 = SHCoCreateInstance_0(0LL, &pclsid, 0LL, &stru_18066BAF8, (void **)&punk);
    if ( v5 >= 0 )
    {
      QueryInterface = punk->lpVtbl[1].QueryInterface;
      v7 = sub_180438638(Parent);
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))QueryInterface)(punk, v7);
      if ( v5 >= 0 )
      {
        IUnknown_SetSite(*(IUnknown **)(a1 + 40), 0LL);
        IUnknown_Set((IUnknown **)(a1 + 40), punk);
        IUnknown_SetSite(*(IUnknown **)(a1 + 40), *(IUnknown **)(a1 - 8));
        v5 = DirectUI::XElement::SetProvider(v9, *(struct IUnknown **)(a1 + 40));
        if ( v5 >= 0 )
          DirectUI::Element::Add(v1, v9);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  CoTaskMemFree((LPVOID)psz);
  if ( v5 >= 0 && v9 && DirectUI::XElement::GetInnerHWND(v9) )
  {
    v8 = *(int (__fastcall ****)(_QWORD, void *, PCWSTR *))(a1 + 40);
    if ( v8 )
    {
      if ( (**v8)(v8, &unk_18061D608, &psz) >= 0 )
      {
        (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 24LL))(psz);
        (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 16LL))(psz);
      }
    }
  }
  else
  {
LABEL_17:
    sub_18043916C(v1);
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
