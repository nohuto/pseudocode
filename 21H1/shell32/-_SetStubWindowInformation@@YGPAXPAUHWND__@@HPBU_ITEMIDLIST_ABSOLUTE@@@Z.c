/*
 * XREFs of ?_SetStubWindowInformation@@YGPAXPAUHWND__@@HPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A361FC
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void *__userpurge _SetStubWindowInformation@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        unsigned __int16 *Src,
        int a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  void *v5; // esi
  unsigned int v6; // ebx
  HANDLE v7; // eax
  _DWORD *v8; // edi
  size_t v10; // [esp-4h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-18h]
  unsigned int *v12; // [esp+4h] [ebp-14h]
  DWORD dwSize; // [esp+14h] [ebp-4h] BYREF

  v5 = 0;
  v6 = ILGetSizeAndDepth(Src, 0);
  if ( (SizeTAdd(4, v6, (int *)&dwSize, v11, v12) & 0x80000000) == 0 )
  {
    v7 = SHAllocShared(0, dwSize, 0);
    v5 = v7;
    if ( v7 )
    {
      v8 = SHLockShared(v7, 0);
      if ( v8 )
      {
        LODWORD(v10) = v6;
        *v8 = a1;
        memcpy(v8 + 1, Src, v10);
        SHUnlockShared(v8);
        SetWindowLongW(a2, 0, (LONG)v5);
      }
      else
      {
        SHFreeShared(v5, 0);
        return 0;
      }
    }
  }
  return v5;
}
