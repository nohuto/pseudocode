/*
 * XREFs of sub_180439480 @ 0x180439480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043994C @ 0x18043994C (sub_18043994C.c)
 */

__int64 __fastcall sub_180439480(__int64 a1, __int64 a2)
{
  int Element; // ebx
  __int64 v5; // r9
  int v6; // edi
  _DWORD *Children; // rax
  int v8; // r10d
  _QWORD *v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // r8d
  _QWORD *v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  struct DirectUI::Element *v15; // rdi
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::DUIXmlParser *v19; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Value *v20; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+40h] [rbp-30h] BYREF
  __int128 v22; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-18h] BYREF

  Element = (*(__int64 (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)a2 + 24LL))(a2, v23, &v21);
  if ( Element >= 0 )
  {
    v6 = 1;
    if ( v21 )
      goto LABEL_15;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1 - 224, &v20);
    if ( !Children )
      goto LABEL_15;
    v8 = *Children;
    v9 = Children + 2;
    v10 = 0LL;
    v11 = *Children & 0xFFFFFFF;
    do
    {
      if ( (unsigned int)v10 >= v11 )
        break;
      if ( (v8 & 0x10000000) != 0 )
        v12 = (_QWORD *)*v9;
      else
        v12 = v9;
      v22 = *(_OWORD *)(v12[v10] + 200LL);
      v13 = v22 - v23[0];
      if ( (_QWORD)v22 == v23[0] )
        v13 = *((_QWORD *)&v22 + 1) - v23[1];
      v14 = 0;
      if ( v13 )
        v14 = v6;
      v10 = (unsigned int)(v10 + 1);
      v6 = v14;
    }
    while ( v14 );
    DirectUI::Value::Release(v20);
    if ( v6 )
    {
LABEL_15:
      *(_QWORD *)&v22 = 0LL;
      Element = sub_180058B40(hInstance, 0x32u, 1LL, v5, 0LL, (DirectUI::DUIXmlParser *)&v19);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    v19,
                    L"InfoBar",
                    0LL,
                    (struct DirectUI::Element *)(a1 - 224),
                    0LL,
                    (struct DirectUI::Element **)&v22);
        DirectUI::DUIXmlParser::Destroy(v19);
      }
      if ( Element >= 0 )
      {
        v15 = (struct DirectUI::Element *)v22;
        Element = sub_18043994C(v22, a2);
        if ( Element >= 0 )
        {
          DirectUI::Element::Add((DirectUI::Element *)(a1 - 224), v15);
          v16 = StrToID(L"InfoBarRoot");
          Descendent = DirectUI::Element::FindDescendent(v15, v16);
          DirectUI::Element::RemoveLocalValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return (unsigned int)Element;
}
