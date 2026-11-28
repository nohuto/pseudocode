/*
 * XREFs of ?Init@CSelectionManager@@QAEJXZ @ 0x6994BDA2
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YGJPAUHWND__@@PAPAVCSelectionManager@@@Z @ 0x6994BCEB (-CSelectionManager_CreateInstance@@YGJPAUHWND__@@PAPAVCSelectionManager@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

int __thiscall CSelectionManager::Init(CSelectionManager *this)
{
  HDSA v2; // eax
  HDSA v3; // eax

  v2 = DSA_Create(12, 5);
  *((_DWORD *)this + 2) = v2;
  if ( v2 && (v3 = DSA_Create(8, 5), (*((_DWORD *)this + 3) = v3) != 0) )
    return 0;
  else
    return -2147024882;
}
