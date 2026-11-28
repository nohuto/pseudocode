/*
 * XREFs of ?Next@CEnumCategoryGUID@@UAGJKPAU_GUID@@PAK@Z @ 0x69A81FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __userpurge CEnumCategoryGUID::Next@<eax>(
        const struct _GUID *a1@<edi>,
        const struct _GUID *a2@<esi>,
        CEnumCategoryGUID *this,
        unsigned int a4,
        struct _GUID *a5,
        unsigned int *a6)
{
  unsigned int *v6; // ecx
  unsigned int v7; // ebx
  CEnumCategoryGUID *v8; // eax
  int v10; // ecx
  struct _DSA *v11; // eax
  unsigned int *ItemPtr; // esi
  struct _GUID *v13; // edi
  _DWORD *v14; // esi
  const struct _GUID *v15; // [esp-8h] [ebp-Ch]
  const struct _GUID *v16; // [esp-4h] [ebp-8h]

  v6 = a6;
  v7 = 0;
  if ( a6 )
  {
    *a6 = 0;
  }
  else if ( a4 != 1 )
  {
    return -2147024809;
  }
  v8 = this;
  if ( !*((_DWORD *)this + 2) )
    return 1;
  if ( a4 )
  {
    v10 = *((_DWORD *)this + 3);
    v16 = a2;
    v15 = a1;
    do
    {
      v11 = (struct _DSA *)*((_DWORD *)v8 + 2);
      if ( v10 >= *(_DWORD *)v11 )
        break;
      ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v11, v10);
      if ( IsEqualGUID(v15, v16) )
      {
        ++v7;
        v13 = a5++;
        v13->Data1 = *ItemPtr;
        v14 = ItemPtr + 1;
        v13 = (struct _GUID *)((char *)v13 + 4);
        v13->Data1 = *v14;
        *(_QWORD *)&v13->Data2 = *(_QWORD *)(v14 + 1);
      }
      v8 = this;
      v10 = ++*((_DWORD *)this + 3);
    }
    while ( v7 < a4 );
    v6 = a6;
  }
  if ( v6 )
    *v6 = v7;
  return v7 != a4;
}
