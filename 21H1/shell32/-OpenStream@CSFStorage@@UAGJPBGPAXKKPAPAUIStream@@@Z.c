/*
 * XREFs of ?OpenStream@CSFStorage@@UAGJPBGPAXKKPAPAUIStream@@@Z @ 0x69C435F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z @ 0x69C43A89 (-_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CSFStorage::OpenStream(
        struct IBindCtx *ecx0,
        CSFStorage *this,
        unsigned __int16 *a3,
        void *a4,
        unsigned int a5,
        unsigned int a6,
        struct IStream **a7)
{
  int v7; // eax

  v7 = CSFStorage::_BindByName(
         (CSFStorage *)((char *)this - 4),
         a3,
         ecx0,
         a5,
         &_GUID_0000000c_0000_0000_c000_000000000046,
         (void **)a7);
  return MapWin32ErrorToSTG(v7);
}
