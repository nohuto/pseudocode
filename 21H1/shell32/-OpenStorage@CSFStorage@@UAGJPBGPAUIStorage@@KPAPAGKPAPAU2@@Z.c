/*
 * XREFs of ?OpenStorage@CSFStorage@@UAGJPBGPAUIStorage@@KPAPAGKPAPAU2@@Z @ 0x69C435C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z @ 0x69C43A89 (-_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CSFStorage::OpenStorage(
        struct IBindCtx *ecx0,
        CSFStorage *this,
        unsigned __int16 *a3,
        struct IStorage *a4,
        unsigned int a5,
        unsigned __int16 **a6,
        unsigned int a7,
        struct IStorage **a8)
{
  int v8; // eax

  v8 = CSFStorage::_BindByName(
         (CSFStorage *)((char *)this - 4),
         a3,
         ecx0,
         a5,
         &_GUID_0000000b_0000_0000_c000_000000000046,
         (void **)a8);
  return MapWin32ErrorToSTG(v8);
}
