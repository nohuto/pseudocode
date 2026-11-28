/*
 * XREFs of CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x103DA353
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x103DA116 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Micr_ea_103DA116.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x103DAB6C (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 */

char *__thiscall CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  int v5; // ebx
  char *result; // eax
  int v7; // edx
  char *v8; // ecx
  int v9; // esi
  char v10; // al
  bool v11; // zf
  size_t v12; // [esp-4h] [ebp-2Ch]
  size_t v13; // [esp-4h] [ebp-2Ch]
  int v14; // [esp+Ch] [ebp-1Ch]
  char *v15; // [esp+14h] [ebp-14h]
  unsigned int v16; // [esp+18h] [ebp-10h]
  char *v17; // [esp+1Ch] [ebp-Ch]
  char *v18; // [esp+20h] [ebp-8h]
  char v19; // [esp+27h] [ebp-1h]

  LODWORD(v12) = 4 * (a4 >> 1);
  v17 = (char *)*this + 4 * a3;
  memcpy(this[2], v17, v12);
  v16 = a4 >> 1;
  v5 = 0;
  result = v17;
  v7 = 0;
  v19 = 0;
  v8 = &v17[4 * (a4 >> 1)];
  v18 = v8;
  do
  {
    v15 = &result[4 * v7];
    v14 = v7 + 1;
    v9 = 4 * v5;
    if ( MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(a2, (char *)this[2] + 4 * v5, v8) <= 0 )
    {
      ++v5;
      *(_DWORD *)v15 = *(_DWORD *)((char *)this[2] + v9);
      if ( v5 != a4 >> 1 )
      {
        v10 = v19;
        goto LABEL_8;
      }
LABEL_5:
      v10 = 1;
      v19 = 1;
LABEL_8:
      v8 = v18;
      goto LABEL_9;
    }
    v8 = v18 + 4;
    *(_DWORD *)v15 = *(_DWORD *)v18;
    v18 += 4;
    if ( ++v16 == a4 )
    {
      LODWORD(v13) = 4 * (a4 - v14);
      memcpy(&v17[4 * v14], (char *)this[2] + v9, v13);
      goto LABEL_5;
    }
    v10 = v19;
LABEL_9:
    v7 = v14;
    v11 = v10 == 0;
    result = v17;
  }
  while ( v11 );
  return result;
}
