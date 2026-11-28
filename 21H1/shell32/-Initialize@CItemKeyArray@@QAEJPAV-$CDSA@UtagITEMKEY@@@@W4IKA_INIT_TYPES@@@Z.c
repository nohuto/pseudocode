/*
 * XREFs of ?Initialize@CItemKeyArray@@QAEJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x69AC34B0
 * Callers:
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 * Callees:
 *     _DSA_Clone@4 @ 0x69CED7C0 (_DSA_Clone@4.c)
 */

int __thiscall CItemKeyArray::Initialize(_DWORD *this, HDSA *a2, int a3)
{
  int v3; // esi
  HDSA v5; // eax
  HDSA v6; // edx

  v3 = 0;
  if ( a3 == 1 )
  {
    v6 = *a2;
    *a2 = 0;
    this[3] = v6;
  }
  else if ( *a2 )
  {
    v5 = g_pfn_DSA_Clone(*a2);
    this[3] = v5;
    return v5 != 0 ? 0 : -2147024882;
  }
  return v3;
}
