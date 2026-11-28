/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@KHHPAUIUnknown@@@Z @ 0x698B1E25
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanUseViewItemStore@@YGHPAUIUnknown@@@Z @ 0x698B1F1A (-CanUseViewItemStore@@YGHPAUIUnknown@@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     ?SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x699579F0 (-SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CShellFolderSetEnumTask::Initialize(
        CShellFolderSetEnumTask *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4,
        IUnknown *punk,
        unsigned int a6,
        int a7,
        int a8,
        struct IUnknown *a9)
{
  const struct _ITEMIDLIST_ABSOLUTE *v10; // ecx
  BOOL v11; // ebx
  int result; // eax
  size_t v13; // [esp-4h] [ebp-4Ch]
  struct IUnknown *v14; // [esp+0h] [ebp-48h]
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-48h]
  void **v16; // [esp+4h] [ebp-44h]
  struct _ITEMID_CHILD **v17; // [esp+4h] [ebp-44h]
  struct IUnknown ppvOut; // [esp+14h] [ebp-34h] BYREF
  struct _GUID v19; // [esp+18h] [ebp-30h] BYREF
  _BYTE Buf2[16]; // [esp+34h] [ebp-14h] BYREF

  *(_DWORD *)v19.Data4 = a9;
  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 14) = a7;
  *((_DWORD *)this + 15) = a8;
  *((_DWORD *)this + 13) = a6;
  if ( a8 )
    *((_DWORD *)this + 13) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)this + 16, punk);
  if ( CanUseViewItemStore(v14)
    && IUnknown_QueryService(
         a9,
         (const GUID *const)&SID_SNavBar,
         &_GUID_00000000_0000_0000_c000_000000000046,
         (void **)&v19.Data2) >= 0 )
  {
    IUnknown_QueryObject(
      (struct IUnknown *)&_GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
      (const struct _GUID *)((char *)this + 68),
      (const struct _GUID *)HIDWORD(v13),
      v16);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v19.Data2 + 8))(
      *(_DWORD *)(**(_DWORD **)&v19.Data2 + 8),
      *(_DWORD *)&v19.Data2);
  }
  if ( a8 )
  {
    v11 = 0;
    if ( !*((_DWORD *)this + 17)
      && SHBindToHandlerByIDList(v10, (struct IBindCtx *)v10, &v19, (const struct _GUID *)HIDWORD(v13), v16) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, unsigned int, unsigned __int8 *))(*(_DWORD *)v19.Data1 + 12))(
             *(_DWORD *)(*(_DWORD *)v19.Data1 + 12),
             v19.Data1,
             &v19.Data4[4]) >= 0 )
      {
        LODWORD(v13) = 16;
        v11 = memcmp(TOPVIEWID_ByFolder, Buf2, v13) == 0;
      }
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v19.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)v19.Data1 + 8),
        v19.Data1);
      if ( v11 && IUnknown_QueryCurrentView(&ppvOut, (const struct _GUID *)HIDWORD(v13), v16) >= 0 )
      {
        if ( IUnknown_QueryObject(
               (struct IUnknown *)&_GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
               (const struct _GUID *)((char *)this + 72),
               (const struct _GUID *)HIDWORD(v13),
               v16) >= 0
          && (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, unsigned __int8 *))this + 18))(
               ***((_DWORD ***)this + 18),
               *((_DWORD *)this + 18),
               &_GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5,
               v19.Data4) >= 0 )
        {
          SafeRelease<IBrowserProgressSessionProvider>((int *)this + 18);
          (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)v19.Data4 + 8))(
            *(_DWORD *)(**(_DWORD **)v19.Data4 + 8),
            *(_DWORD *)v19.Data4);
        }
        (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))ppvOut.QueryInterface + 2))(
          *((_DWORD *)ppvOut.QueryInterface + 2),
          ppvOut.__vftable);
      }
    }
  }
  result = SHILClone((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v13), (struct _ITEMIDLIST_RELATIVE **)v16);
  if ( result >= 0 )
  {
    if ( a4 )
      return SHILCloneFirst(v15, v17);
  }
  return result;
}
