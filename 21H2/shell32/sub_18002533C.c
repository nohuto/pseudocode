/*
 * XREFs of sub_18002533C @ 0x18002533C
 * Callers:
 *     sub_180025134 @ 0x180025134 (sub_180025134.c)
 * Callees:
 *     sub_180024DD8 @ 0x180024DD8 (sub_180024DD8.c)
 *     sub_180025500 @ 0x180025500 (sub_180025500.c)
 *     sub_180025588 @ 0x180025588 (sub_180025588.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18002533C(
        int a1,
        int a2,
        DirectUI::Element *a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, void *, __int64 *))
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  __int64 (__fastcall *v11)(_QWORD, void *, __int64 *); // rbx
  DirectUI::Element *v12; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v12 = 0LL;
  v7 = sub_180025588(a1, a2, (unsigned int)L"PropertyStaticTextField", (_DWORD)a5, (__int64)&v12);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v12, v8);
    memset(&pvar, 0, sizeof(pvar));
    v7 = sub_180025500(a4, a5, &pvar);
    if ( v7 < 0 )
      goto LABEL_3;
    v14 = 0LL;
    v11 = (*a5)[22];
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), PROPVARIANT *, _QWORD, LPVOID *))v11)(
           a5,
           &pvar,
           0LL,
           &v14);
    if ( v7 >= 0 )
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v14);
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)sub_180024DD8(a4, a5, (__int16 **)&pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(Descendent, 1);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v14);
    if ( v7 < 0 || (v7 = DirectUI::Element::Add(a3, v12), v7 < 0) )
LABEL_3:
      DirectUI::Element::Destroy(v12, 1);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v7;
}
