/*
 * XREFs of sub_180328770 @ 0x180328770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180326D54 @ 0x180326D54 (sub_180326D54.c)
 *     sub_180327018 @ 0x180327018 (sub_180327018.c)
 *     sub_1803288A0 @ 0x1803288A0 (sub_1803288A0.c)
 *     sub_18033BA08 @ 0x18033BA08 (sub_18033BA08.c)
 */

void __fastcall sub_180328770(DirectUI::Element *a1, __int64 *a2)
{
  int v4; // eax
  DirectUI::Element *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // esi
  int v10; // esi
  __int64 (__fastcall *v11)(char *); // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-20h]

  if ( *((_DWORD *)a2 + 5)
    || (v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, !sub_18001C6E4(a2 + 1, &v11)) )
  {
    sub_1803288A0(a1, a2);
  }
  else
  {
    v4 = sub_180327018(a1);
    v12 = *a2;
    v5 = a1;
    if ( v4 == 3 )
    {
      v13 = off_1806FF3F8;
    }
    else
    {
      v13 = off_1806FF3F0;
      v6 = (unsigned int)sub_180326D54(a1);
      v7 = sub_18033BA08(1LL, v6);
      v8 = *((_QWORD *)a1 + 29);
      v9 = v6 - 4;
      if ( v9 )
      {
        v10 = v9 - 5;
        if ( v10 )
        {
          if ( v10 == 1 )
            *(_DWORD *)(v8 + 16) = 2;
        }
        else
        {
          *(_DWORD *)(v8 + 16) = 1;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 16) = 0;
      }
      v14 = v7;
      v5 = a1;
    }
    DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v12, 1, 0);
    *((_BYTE *)a2 + 16) = 1;
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
  }
}
