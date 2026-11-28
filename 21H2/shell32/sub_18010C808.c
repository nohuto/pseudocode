/*
 * XREFs of sub_18010C808 @ 0x18010C808
 * Callers:
 *     sub_18010C760 @ 0x18010C760 (sub_18010C760.c)
 *     sub_180381314 @ 0x180381314 (sub_180381314.c)
 *     sub_1803814F8 @ 0x1803814F8 (sub_1803814F8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_1800EDBD8 @ 0x1800EDBD8 (sub_1800EDBD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010C808(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v7; // edi
  int v8; // esi
  int v9; // r13d
  int i; // ebx
  int *v11; // rcx
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // edx
  const struct tagSIZE *Extent; // rax
  DirectUI::Element *v17; // [rsp+20h] [rbp-68h]
  struct DirectUI::Value *v19; // [rsp+30h] [rbp-58h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = 0; ; ++i )
  {
    v11 = *(int **)(a1 + 240);
    result = v11 ? (unsigned int)*v11 : 0LL;
    if ( i >= (int)result )
      break;
    v17 = *(DirectUI::Element **)(sub_180049680(v11, i) + 24);
    if ( v17 )
    {
      v13 = sub_180049680(*(int **)(a1 + 240), i);
      v14 = sub_1800EDBD8((_QWORD *)(v13 + 8));
      v15 = v9 + 1;
      if ( v14 )
        v15 = v9;
      v9 = v15;
      v19 = 0LL;
      Extent = DirectUI::Element::GetExtent(v17, &v19);
      if ( Extent->cx > 0 && Extent->cy > 0 )
        ++v7;
      ++v8;
      sub_18006A184(&v19);
    }
  }
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
  if ( a4 )
    *a4 = v9;
  return result;
}
