/*
 * XREFs of sub_18012FBA4 @ 0x18012FBA4
 * Callers:
 *     sub_180131D10 @ 0x180131D10 (sub_180131D10.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012F28C @ 0x18012F28C (sub_18012F28C.c)
 *     sub_18012F7C0 @ 0x18012F7C0 (sub_18012F7C0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_9 @ 0x18012FB1C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_9.c)
 *     sub_180131DA4 @ 0x180131DA4 (sub_180131DA4.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     sub_18014E480 @ 0x18014E480 (sub_18014E480.c)
 *     sub_18014E554 @ 0x18014E554 (sub_18014E554.c)
 *     sub_18014E618 @ 0x18014E618 (sub_18014E618.c)
 *     sub_18014E6DC @ 0x18014E6DC (sub_18014E6DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18012FBA4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _WORD *v5; // rax
  int v6; // edx
  int v7; // eax
  int v9[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+88h]

  sub_18012F7C0((__int64)v10, (__int64)"LaunchSpotlightHotspotActivity");
  v10[0] = off_1805CCCA0;
  sub_180131DA4(v10, *(_QWORD *)(a1 + 8));
  sub_180132154("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight enabled");
  if ( !*(_BYTE *)(a1 + 108) )
  {
    v5 = *(_WORD **)(a1 + 72);
    if ( v5 && *v5 )
    {
      if ( (unsigned __int8)sub_180132260(&unk_180703B88) )
      {
        v9[0] = 0;
        sub_18012F28C(v9);
      }
      else
      {
        sub_180132154(
          "LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight Action=%ws",
          *(_QWORD *)(a1 + 72));
      }
      v2 = sub_18014E480(*(_QWORD *)(a1 + 72));
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 124;
        goto LABEL_23;
      }
LABEL_27:
      sub_180131E60(v10, 0LL);
      v3 = 0;
      goto LABEL_28;
    }
    v6 = *(_DWORD *)(a1 + 104);
    if ( !v6 )
      goto LABEL_27;
    sub_180132154("interaction > 0 => ReportInteraction %d", v6);
    v7 = *(_DWORD *)(a1 + 104);
    if ( v7 == 3 )
    {
      v2 = sub_18014E618();
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 131;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)sub_180132260(&unk_180703B88) )
        goto LABEL_27;
      v9[0] = 2;
    }
    else
    {
      if ( v7 != 4 )
        goto LABEL_27;
      v2 = sub_18014E554();
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 139;
        goto LABEL_23;
      }
      if ( !(unsigned __int8)sub_180132260(&unk_180703B88) )
        goto LABEL_27;
      v9[0] = 3;
    }
    sub_18012F28C(v9);
    goto LABEL_27;
  }
  if ( (unsigned __int8)sub_180132260(&unk_180703B88) )
  {
    v9[0] = 1;
    sub_18012F28C(v9);
  }
  else
  {
    sub_180132154("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight NEXT");
  }
  v2 = sub_18014E6DC();
  v3 = v2;
  if ( v2 >= 0 )
    goto LABEL_27;
  v4 = 110;
LABEL_23:
  sub_1800D1940((int)retaddr, v4, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", v2);
LABEL_28:
  std::stringbuf::~stringbuf(v10);
  return v3;
}
