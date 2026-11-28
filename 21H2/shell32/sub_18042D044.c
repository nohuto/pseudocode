/*
 * XREFs of sub_18042D044 @ 0x18042D044
 * Callers:
 *     sub_18042D270 @ 0x18042D270 (sub_18042D270.c)
 * Callees:
 *     sub_18042D3F4 @ 0x18042D3F4 (sub_18042D3F4.c)
 *     sub_18043AEE0 @ 0x18043AEE0 (sub_18043AEE0.c)
 *     sub_18043B400 @ 0x18043B400 (sub_18043B400.c)
 *     sub_18043BAD4 @ 0x18043BAD4 (sub_18043BAD4.c)
 */

__int64 __fastcall sub_18042D044(__int64 a1, __int64 a2)
{
  DirectUI::Element **v2; // rbx
  int v5; // edi
  int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // rdx
  DirectUI::Element *v9; // rcx
  int v11; // [rsp+28h] [rbp-30h]
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v2 = (DirectUI::Element **)(a1 + 248);
  v5 = sub_18043AEE0(a1, a2, a1, 0, a1 + 248);
  if ( v5 >= 0 )
  {
    sub_18042D3F4(a1);
    v6 = *(_DWORD *)(a1 + 224);
    v7 = *(_QWORD *)(a1 + 216);
    v8 = *(_QWORD *)(a1 + 208);
    v9 = *v2;
    v11 = *(unsigned __int8 *)(a1 + 268);
    v12 = *(_OWORD *)(a1 + 228);
    v5 = sub_18043B400((_DWORD)v9, v8, v7, v6, (__int64)&v12, v11, a2);
    if ( v5 < 0
      || (DirectUI::Element::SetAccessible(*v2, 1),
          DirectUI::Element::SetLayoutPos(*v2, 4),
          v5 = sub_18043BAD4(*v2, *(_QWORD *)(a1 + 200)),
          v5 < 0)
      || (v5 = DirectUI::Element::Add((DirectUI::Element *)a1, *v2), v5 < 0) )
    {
      DirectUI::Element::Destroy(*v2, 1);
      *v2 = 0LL;
    }
  }
  return (unsigned int)v5;
}
