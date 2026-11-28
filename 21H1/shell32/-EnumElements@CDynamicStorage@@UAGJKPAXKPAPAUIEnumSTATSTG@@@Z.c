/*
 * XREFs of ?EnumElements@CDynamicStorage@@UAGJKPAXKPAPAUIEnumSTATSTG@@@Z @ 0x69B9E560
 * Callers:
 *     <none>
 * Callees:
 *     _CDynamicStorageEnum_CreateInstance@16 @ 0x69B9F108 (_CDynamicStorageEnum_CreateInstance@16.c)
 */

int __stdcall CDynamicStorage::EnumElements(
        CDynamicStorage *this,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        struct IEnumSTATSTG **ppv)
{
  *ppv = 0;
  if ( a2 || a3 || a4 )
    return -2147024809;
  else
    return CDynamicStorageEnum_CreateInstance(&_GUID_0000000d_0000_0000_c000_000000000046, (void **)ppv);
}
