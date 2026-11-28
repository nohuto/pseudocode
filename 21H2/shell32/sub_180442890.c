/*
 * XREFs of sub_180442890 @ 0x180442890
 * Callers:
 *     sub_18044333C @ 0x18044333C (sub_18044333C.c)
 * Callees:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 */

__int64 __fastcall sub_180442890(__int64 a1, int a2, __int64 a3, DirectUI::Element *a4, struct DirectUI::Element *a5)
{
  struct DirectUI::Element *v5; // rdi
  int v6; // r11d
  __int64 v7; // r10
  int v11; // edx
  struct DirectUI::Element *v12; // rbx
  int v14; // [rsp+28h] [rbp-20h]

  v5 = a5;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 368);
  *(_QWORD *)a5 = 0LL;
  switch ( *(_DWORD *)(v7 + 12) )
  {
    case 1:
      v11 = (a2 != 0) + 4;
      break;
    case 2:
      v11 = (a2 != 0) + 1;
      break;
    case 3:
      v11 = 7;
      if ( *(_BYTE *)(a1 + 348) == 1 )
        v11 = 12 - (*(_DWORD *)(a3 + 40) != 2);
      break;
    default:
      v11 = (int)a5;
      v6 = -2147024809;
      break;
  }
  if ( v6 >= 0 )
  {
    v6 = sub_1804414A0(*(_QWORD *)(a1 + 264), v11, a2, *(_QWORD *)(a1 + 376), (__int64)a4, v14, &a5);
    if ( v6 >= 0 )
    {
      v12 = a5;
      v6 = DirectUI::Element::Add(a4, a5);
      if ( v6 >= 0 )
        *(_QWORD *)v5 = v12;
    }
  }
  return (unsigned int)v6;
}
