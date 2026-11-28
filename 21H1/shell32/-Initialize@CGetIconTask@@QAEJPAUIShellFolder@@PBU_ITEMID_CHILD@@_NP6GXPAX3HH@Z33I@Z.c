/*
 * XREFs of ?Initialize@CGetIconTask@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33I@Z @ 0x699153E6
 * Callers:
 *     ?CGetIconTask_CreateInstance@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33IPAPAUIRunnableTask@@@Z @ 0x69915368 (-CGetIconTask_CreateInstance@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33IPAPAUIRunna.c)
 * Callees:
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 */

int __thiscall CGetIconTask::Initialize(
        CGetIconTask *this,
        IUnknown *punk,
        LPCITEMIDLIST pidl2,
        bool a4,
        void (__stdcall *a5)(void *, void *, int, int),
        void *a6,
        void *a7,
        unsigned int a8)
{
  int v9; // edx

  v9 = SHFullIDListFromFolderAndRelativeItem(punk, pidl2, (int)this + 40);
  if ( v9 >= 0 )
  {
    *((_BYTE *)this + 44) = a4;
    *((_DWORD *)this + 12) = a5;
    *((_DWORD *)this + 14) = a7;
    *((_BYTE *)this + 45) = 1;
    *((_DWORD *)this + 13) = a6;
    *((_DWORD *)this + 15) = a8;
  }
  return v9;
}
