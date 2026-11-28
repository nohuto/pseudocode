/*
 * XREFs of sub_18006B674 @ 0x18006B674
 * Callers:
 *     ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_11 @ 0x180163079 (-dtor$0@-0--_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_11.c)
 *     sub_180436E8D @ 0x180436E8D (sub_180436E8D.c)
 *     sub_1805A5109 @ 0x1805A5109 (sub_1805A5109.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006B674(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    result = *(unsigned int *)(a1 + 20);
    *(_DWORD *)(v1 + 16) = result;
  }
  return result;
}
