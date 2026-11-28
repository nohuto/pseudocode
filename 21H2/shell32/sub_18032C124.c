/*
 * XREFs of sub_18032C124 @ 0x18032C124
 * Callers:
 *     sub_180329F20 @ 0x180329F20 (sub_180329F20.c)
 *     sub_18032C5D8 @ 0x18032C5D8 (sub_18032C5D8.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18032C124(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  DirectUI::Value *String; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  const struct DirectUI::PropertyInfo *v15; // rax
  int v16; // eax
  DirectUI::Value *v18; // [rsp+20h] [rbp-30h] BYREF
  DirectUI::Value *v19; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v20[3]; // [rsp+30h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  v19 = 0LL;
  v2 = StrToID(L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
         Descendent,
         &v19);
  if ( !v4 )
  {
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  memset(v20, 0, sizeof(v20));
  v5 = sub_1800C69B8(v20, v4, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = StrToID(L"idTileSubText");
    v8 = DirectUI::Element::FindDescendent(a1, v7);
    if ( v8 )
    {
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v8 + 24LL))(v8, &v18);
      if ( v9 )
      {
        v10 = sub_18010F894(v20, (__int64)"\n", 1uLL);
        if ( v10 < 0 )
          sub_180121B74((int)retaddr, 1580, (int)"shell\\shell32\\operationstatusmgr.cpp", v10);
        v11 = sub_180109600((__int64)v20, v9);
        if ( v11 < 0 )
          sub_180121B74((int)retaddr, 1581, (int)"shell\\shell32\\operationstatusmgr.cpp", v11);
      }
      sub_18006A184(&v18);
    }
    String = DirectUI::Value::CreateString((const unsigned __int16 *)v20[0], 0LL);
    v18 = String;
    v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v14, v13);
    v16 = DirectUI::Element::SetValue(a1, v15, 1, String);
    if ( v16 < 0 )
      sub_180121B74((int)retaddr, 1586, (int)"shell\\shell32\\operationstatusmgr.cpp", v16);
    if ( String )
      DirectUI::Value::Release(String);
    sub_180055200((__int64)v20);
    goto LABEL_16;
  }
  sub_1800D1940((int)retaddr, 1571, (int)"shell\\shell32\\operationstatusmgr.cpp", v5);
  sub_180055200((__int64)v20);
LABEL_17:
  sub_18006A184(&v19);
  return v6;
}
