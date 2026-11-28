/*
 * XREFs of ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18044CA90
 * Callers:
 *     ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18044CA80 (-FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18005CDFC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x18021288C (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18044D170 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::FindItemAndIndex(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rcx
  int v8; // ebx
  struct IItem *v9; // rcx
  int Item; // eax
  struct _DSA *v11; // rax
  signed int v12; // edx
  int v13; // esi
  int v14; // ebx
  PVOID ItemPtr; // rax
  CViewGroup **v16; // rax
  int v18; // [rsp+40h] [rbp-40h] BYREF
  struct IItem *v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-20h]

  *(_QWORD *)a3 = 0LL;
  v6 = -1;
  *((_DWORD *)a3 + 2) = -1;
  v7 = *((_QWORD *)this + 108);
  if ( !v7 )
    return (unsigned int)-2147467259;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *, int, int *))(*(_QWORD *)v7 + 88LL))(
         v7,
         0LL,
         a2,
         &v21,
         4,
         &v18);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v19 = 0LL;
  if ( v18 == 1 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v21, &v19);
    v6 = v21;
LABEL_6:
    v8 = Item;
    v9 = v19;
    goto LABEL_17;
  }
  if ( v18 == 2 )
  {
    v11 = (struct _DSA *)*((_QWORD *)this + 13);
    v12 = v11 ? *(_DWORD *)v11 : 0;
    if ( (int)v21 < v12 )
    {
      v13 = 0;
      v14 = 0;
      if ( (int)v21 > 0 )
      {
        do
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v14);
          v13 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
          ++v14;
        }
        while ( v14 < (int)v21 );
        v11 = (struct _DSA *)*((_QWORD *)this + 13);
      }
      v16 = (CViewGroup **)g_pfn_DSA_GetItemPtr(v11, v14);
      Item = CViewGroup::GetItem(*v16, v22, &v19);
      v6 = v22 + v13;
      goto LABEL_6;
    }
  }
  v8 = -2147467259;
LABEL_17:
  if ( v8 < 0
    || (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 48LL))(v9, a2, &v20) < 0
    || v20 )
  {
    v8 = -2147023728;
  }
  else
  {
    SetLCITEM(a2, v6, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
  return (unsigned int)v8;
}
