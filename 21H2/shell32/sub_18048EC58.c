/*
 * XREFs of sub_18048EC58 @ 0x18048EC58
 * Callers:
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804891C0 @ 0x1804891C0 (sub_1804891C0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18048EC58(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // r15d
  __int64 Children; // rsi
  __int64 v5; // rcx
  DirectUI::Element *v6; // rbp
  DirectUI::Value *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  *(_BYTE *)(a1 + 508) = 0;
  v9 = a1;
  v10 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v10);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 24LL))(*(_QWORD *)(a1 + 456), 0LL);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    Children = DirectUI::Element::GetChildren(*(_QWORD *)(a1 + 352), &v8);
    if ( Children )
    {
      if ( *(_DWORD *)(a1 + 408) != -1 )
      {
        do
        {
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v5 = *(_QWORD *)(Children + 8);
          else
            v5 = Children + 8;
          v6 = (DirectUI::Element *)sub_1804891C0(*(_QWORD *)(v5 + 8LL * v2));
          if ( *((_DWORD *)v6 + 74) != -1 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 48LL))(*(_QWORD *)(a1 + 456));
          DirectUI::Element::Destroy(v6, 0);
          ++v2;
        }
        while ( v2 < *(_DWORD *)(a1 + 408) + 1 );
      }
      DirectUI::Element::RemoveAll(*(DirectUI::Element **)(a1 + 352));
    }
    sub_18006A184(&v8);
  }
  sub_1800D30DC((__int64)&v9);
  return (unsigned int)v3;
}
