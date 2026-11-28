/*
 * XREFs of ?Next@CEnumUICommand@@UAGJKPAPAUIUICommand@@PAK@Z @ 0x69A8DFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z @ 0x69A8E25D (-_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z.c)
 */

int __thiscall CEnumUICommand::Next(
        void *ecx0,
        CEnumUICommand *this,
        unsigned int a3,
        struct IUICommand **a4,
        unsigned int *a5)
{
  return CEnumUICommand::_Next(this, (unsigned int)ecx0, &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, (void **)a4, a5);
}
