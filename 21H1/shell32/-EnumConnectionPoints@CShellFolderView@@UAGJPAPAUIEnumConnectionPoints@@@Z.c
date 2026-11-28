/*
 * XREFs of ?EnumConnectionPoints@CShellFolderView@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69CC60A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ @ 0x69CBC7E5 (-CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ.c)
 */

int __userpurge CShellFolderView::EnumConnectionPoints@<eax>(
        void **a1@<ebx>,
        unsigned int a2@<edi>,
        CShellFolderView *this,
        struct IEnumConnectionPoints **a4)
{
  return CreateInstance_IEnumConnectionPoints(a1, a2, a4, 1u, (char *)this + 44);
}
