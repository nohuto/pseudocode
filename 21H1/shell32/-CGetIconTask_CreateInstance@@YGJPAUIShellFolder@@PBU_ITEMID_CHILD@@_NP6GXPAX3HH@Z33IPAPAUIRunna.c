/*
 * XREFs of ?CGetIconTask_CreateInstance@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33IPAPAUIRunnableTask@@@Z @ 0x69915368
 * Callers:
 *     _SHMapIDListToSystemImageListIndexAsync2@12 @ 0x699151A0 (_SHMapIDListToSystemImageListIndexAsync2@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Initialize@CGetIconTask@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33I@Z @ 0x699153E6 (-Initialize@CGetIconTask@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33I@Z.c)
 *     ??0CGetIconTask@@QAE@XZ @ 0x6991547C (--0CGetIconTask@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __userpurge CGetIconTask_CreateInstance@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IUnknown *a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        void *a5,
        void (__stdcall *a6)(void *, void *, int, int),
        void *a7,
        CGetIconTask **a8,
        unsigned int a9,
        struct IRunnableTask **a10)
{
  CGetIconTask *v10; // esi
  int v11; // edi
  CGetIconTask *v12; // eax

  v10 = 0;
  v11 = -2147024882;
  *a8 = 0;
  v12 = (CGetIconTask *)operator new(0x40u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
    v10 = CGetIconTask::CGetIconTask(v12);
  if ( v10 )
  {
    v11 = CGetIconTask::Initialize(
            v10,
            a2,
            a1,
            (bool)a3,
            (void (__stdcall *)(void *, void *, int, int))a4,
            a5,
            a6,
            (unsigned int)a7);
    if ( v11 < 0 )
      (*(void (__thiscall **)(_DWORD, CGetIconTask *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    else
      *a8 = v10;
  }
  return v11;
}
