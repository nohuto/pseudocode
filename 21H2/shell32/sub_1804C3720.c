/*
 * XREFs of sub_1804C3720 @ 0x1804C3720
 * Callers:
 *     sub_180436EA0 @ 0x180436EA0 (sub_180436EA0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C391C @ 0x1804C391C (sub_1804C391C.c)
 *     sub_1804C3B74 @ 0x1804C3B74 (sub_1804C3B74.c)
 */

void __fastcall sub_1804C3720(__int64 a1, __int64 a2)
{
  int v4; // eax
  bool v5; // r11
  __int16 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  DirectUI::Element *v9; // rcx
  _WORD *v10; // r9
  char v11; // al
  __int16 v12; // r10
  bool v13; // zf
  char v14; // cl
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE v17[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-48h]
  int v20; // [rsp+58h] [rbp-40h]
  int v21; // [rsp+5Ch] [rbp-3Ch]
  _BYTE v22[16]; // [rsp+60h] [rbp-38h] BYREF

  if ( *(_WORD *)(a2 + 32) < 0x20u )
  {
    sub_180055200(a1 + 8);
  }
  else if ( *(_QWORD *)(a1 + 40) )
  {
    v4 = sub_1804C3B74();
    if ( v4 >= 0 )
    {
      v5 = v4 == 0;
      v6 = *(__int16 **)(a1 + 8);
      if ( v6 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
      }
      else
      {
        v7 = 0LL;
      }
      if ( (_DWORD)v7 == 1 )
      {
        if ( *v6 == 32 )
        {
          sub_180055200(a1 + 8);
          v8 = *(_QWORD *)DirectUI::Button::Click(v22);
          v20 = -1;
          v21 = -1;
          v18 = v8;
          v9 = *(DirectUI::Element **)a2;
          v19 = 1LL;
          DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)v17, 1, 0);
LABEL_23:
          *(_BYTE *)(a2 + 8) = 1;
          return;
        }
      }
      else if ( (int)v7 <= 0 )
      {
        goto LABEL_23;
      }
      v10 = *(_WORD **)(a1 + 8);
      v11 = 1;
      if ( !*v6 )
        goto LABEL_19;
      v12 = *v6;
      do
      {
        v13 = v12 == *v6;
        v12 = *++v10;
        v14 = 0;
        if ( v13 )
          v14 = v11;
        v11 = v14;
      }
      while ( v12 );
      if ( v14 )
      {
LABEL_19:
        v5 = 1;
        v6 = &v6[(int)v7 - 1];
      }
      LOBYTE(v7) = v5;
      if ( (unsigned int)sub_1804C391C(a1, v6, v7) == 1 )
      {
        MessageBeep(0);
        if ( (qword_180705B40 & 1) != 0 )
          sub_180085790(v15, &stru_18064B8C0, v16, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
      }
      goto LABEL_23;
    }
  }
}
