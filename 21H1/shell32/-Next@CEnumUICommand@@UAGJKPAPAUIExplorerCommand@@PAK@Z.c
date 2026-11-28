/*
 * XREFs of ?Next@CEnumUICommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69A8DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z @ 0x69A8E25D (-_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z.c)
 */

int __thiscall CEnumUICommand::Next(
        void *ecx0,
        CEnumUICommand *this,
        unsigned int a3,
        struct IExplorerCommand **a4,
        unsigned int *a5)
{
  return CEnumUICommand::_Next(
           (CEnumUICommand *)((char *)this - 4),
           (unsigned int)ecx0,
           &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           (void **)a4,
           a5);
}
