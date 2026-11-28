/*
 * XREFs of ?Next@CBitBucketEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AF3B90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AAEJXZ @ 0x69AF444D (-_BuildEnumDPA@CBitBucketEnum@@AAEJXZ.c)
 */

int __stdcall CBitBucketEnum::Next(HDPA *this, unsigned int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  int v4; // ecx
  unsigned __int16 *Ptr; // eax
  int v6; // eax
  INT_PTR v8; // [esp-4h] [ebp-Ch]

  *a3 = 0;
  v4 = CBitBucketEnum::_BuildEnumDPA((CBitBucketEnum *)this);
  if ( v4 >= 0 )
  {
    LODWORD(v8) = this[4];
    Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(this[3], v8);
    if ( Ptr )
    {
      v6 = SHILCloneFirst(Ptr, (int *)a3);
      this[4] = (HDPA)((char *)this[4] + 1);
      v4 = v6;
    }
    else
    {
      v4 = 1;
    }
  }
  if ( a4 )
    *a4 = v4 == 0;
  return v4;
}
