/*
 * XREFs of sub_18044333C @ 0x18044333C
 * Callers:
 *     sub_1804435BC @ 0x1804435BC (sub_1804435BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 *     sub_180441358 @ 0x180441358 (sub_180441358.c)
 *     sub_1804426BC @ 0x1804426BC (sub_1804426BC.c)
 *     sub_180442768 @ 0x180442768 (sub_180442768.c)
 *     sub_1804427FC @ 0x1804427FC (sub_1804427FC.c)
 *     sub_180442890 @ 0x180442890 (sub_180442890.c)
 */

__int64 __fastcall sub_18044333C(__int64 a1)
{
  char v2; // r14
  char v3; // r15
  unsigned int *v4; // rbp
  int v5; // esi
  unsigned int v6; // edi
  const PROPVARIANT *v8; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9[6]; // [rsp+38h] [rbp-60h] BYREF

  v2 = 0;
  v3 = 0;
  sub_1804426BC(a1);
  v4 = (unsigned int *)(a1 + 344);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), a1 + 344);
  if ( v5 >= 0 )
  {
    v6 = 0;
    if ( *v4 )
    {
      do
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 376) + 32LL))(
               *(_QWORD *)(a1 + 376),
               v6,
               v9);
        if ( v5 >= 0 )
        {
          v5 = sub_180442890(a1, v6, (__int64)v9, *(DirectUI::Element **)(a1 + 280), (struct DirectUI::Element *)&v8);
          if ( v5 >= 0 )
          {
            if ( sub_180442768(a1, v8) )
              v2 = 1;
            if ( sub_1804427FC(a1, v8) )
              v3 = 1;
          }
          sub_1801E7E2C(v9);
        }
        ++v6;
      }
      while ( v6 < *v4 );
      if ( v2 )
        sub_180441358(*(DirectUI::Element **)(a1 + 352), (__int64)L"tileDate", 0x428Eu);
      if ( v3 )
        sub_180441358(*(DirectUI::Element **)(a1 + 360), (__int64)L"tileSize", 0x428Du);
    }
  }
  if ( *v4 > 2 )
    DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 336), 220);
  return (unsigned int)v5;
}
