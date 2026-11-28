/*
 * XREFs of sub_180443198 @ 0x180443198
 * Callers:
 *     sub_1804417B4 @ 0x1804417B4 (sub_1804417B4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180443198(DirectUI::Element *a1, _QWORD *a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v8; // rbx
  HGDIOBJ ho; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = -2147023728;
  v5 = StrToID(L"tileIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    v12 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a2)(*a2, &stru_180629FF0, &v12);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      ho = (HGDIOBJ)0x3C0000003CLL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 32LL))(
             v12,
             0x3C0000003CLL,
             16LL,
             &v11);
      if ( v4 >= 0 )
      {
        ho = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v11 + 56LL))(v11, &ho);
        if ( v4 >= 0 )
        {
          Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
          v8 = Graphic;
          if ( Graphic )
          {
            v4 = DirectUI::Element::SetValue(
                   Descendent,
                   (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                   1,
                   Graphic);
            DirectUI::Value::Release(v8);
          }
          else
          {
            DeleteObject(ho);
          }
        }
      }
      sub_1800056F0(&v11);
    }
    sub_1800056F0(&v12);
  }
  return (unsigned int)v4;
}
