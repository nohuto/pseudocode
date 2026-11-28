/*
 * XREFs of sub_1804417B4 @ 0x1804417B4
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 *     sub_180442D4C @ 0x180442D4C (sub_180442D4C.c)
 *     sub_180442E30 @ 0x180442E30 (sub_180442E30.c)
 *     sub_180442F7C @ 0x180442F7C (sub_180442F7C.c)
 *     sub_180443198 @ 0x180443198 (sub_180443198.c)
 *     sub_1804434BC @ 0x1804434BC (sub_1804434BC.c)
 *     sub_1804437D0 @ 0x1804437D0 (sub_1804437D0.c)
 *     sub_1804438F0 @ 0x1804438F0 (sub_1804438F0.c)
 *     sub_180443BC8 @ 0x180443BC8 (sub_180443BC8.c)
 */

__int64 __fastcall sub_1804417B4(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        DirectUI::DUIXmlParser *a4,
        int a5,
        int a6,
        __int64 a7)
{
  _QWORD *v7; // r15
  int v11; // eax
  char v12; // bl
  int v13; // ebp
  const unsigned __int16 *v14; // r10
  int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r8
  int v21; // eax
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24[6]; // [rsp+38h] [rbp-60h] BYREF

  v7 = (_QWORD *)(a1 + 208);
  *(_DWORD *)(a1 + 200) = a5;
  *(_DWORD *)(a1 + 204) = a6;
  sub_1800593E8((_QWORD *)(a1 + 208), a7);
  v11 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a2, 0LL);
  v12 = 0;
  v13 = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    v15 = 1;
    v16 = 0;
    v17 = 0LL;
    while ( v15 != a5 )
    {
      v17 = ++v16;
      v15 = *((_DWORD *)&unk_1805FC710 + 4 * v16);
      if ( !v15 )
        goto LABEL_7;
    }
    v14 = (const unsigned __int16 *)*((_QWORD *)&unk_1805FC710 + 2 * v17 + 1);
LABEL_7:
    v13 = DirectUI::DUIXmlParser::CreateElement(a4, v14, (struct DirectUI::Element *)a1, 0LL, 0LL, &v23);
    if ( v13 >= 0 )
    {
      v18 = *(unsigned int *)(a1 + 204);
      if ( (int)v18 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)*v7 + 32LL))(*v7, v18, v24);
        if ( v13 >= 0 )
        {
          if ( a5 == 12 )
          {
            sub_1804437D0(a1, v24);
            LOBYTE(v20) = 1;
            sub_1804438F0(a1, v24, v20);
            v12 = 1;
          }
          else
          {
            sub_180443198(a1, v24);
            sub_1804437D0(a1, v24);
            sub_1804438F0(a1, v24, 0LL);
            sub_180443BC8(a1, v24);
          }
          LOBYTE(v19) = v12;
          sub_180442F7C(a1, v24, v19);
          sub_1801E7E2C(v24);
        }
        goto LABEL_23;
      }
      if ( (_DWORD)v18 != -1 )
      {
        v13 = -2147024809;
        goto LABEL_23;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        v21 = sub_180442E30(a1);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_23:
          sub_180442D4C(a1);
          return (unsigned int)v13;
        }
        v21 = sub_1804434BC(a1);
      }
      v13 = v21;
      goto LABEL_23;
    }
  }
  return (unsigned int)v13;
}
