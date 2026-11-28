/*
 * XREFs of ?Initialize@CCopyItemCachedData@@QAEJXZ @ 0x699481A1
 * Callers:
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

int __thiscall CCopyItemCachedData::Initialize(CCopyItemCachedData *this)
{
  int v2; // edi
  HDSA v3; // eax

  v2 = 0;
  if ( !*(_BYTE *)this )
  {
    v3 = DSA_Create(8, 8);
    *((_DWORD *)this + 1) = v3;
    if ( v3 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
      *(_BYTE *)this = 1;
    }
    else
    {
      return -2147024882;
    }
  }
  return v2;
}
