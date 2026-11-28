/*
 * XREFs of ?CreateStream@CSFStorage@@UAGJPBGKKKPAPAUIStream@@@Z @ 0x69C43360
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateHelper@CSFStorage@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x69C43B25 (-_CreateHelper@CSFStorage@@AAEJPBGKABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CSFStorage::CreateStream(
        CSFStorage *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct IStream **a6)
{
  return CSFStorage::_CreateHelper(
           (CSFStorage *)((char *)this - 4),
           a2,
           a3,
           &_GUID_0000000c_0000_0000_c000_000000000046,
           (void **)a6);
}
