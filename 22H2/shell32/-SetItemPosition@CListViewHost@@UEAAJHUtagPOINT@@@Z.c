/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18005CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::SetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT a3)
{
  HWND *v5; // rsi
  int Item; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct IItem *v16; // [rsp+38h] [rbp-18h] BYREF
  struct tagPOINT v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v17 = a3;
  v16 = 0LL;
  v5 = (HWND *)((char *)this - 16);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
  Item = CListViewHost::_GetItem((CListViewHost *)v5, a2, &v16);
  v7 = Item;
  if ( Item < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1644,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Item,
      v13);
    goto LABEL_11;
  }
  v15 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
  v9 = **v8;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v10 = v9(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v15);
  v7 = v10;
  if ( v10 < 0 )
  {
    v12 = 5703LL;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct IItem *, struct tagPOINT *))(*(_QWORD *)v15 + 40LL))(
            v15,
            v16,
            &v17);
    v7 = v10;
    if ( v10 >= 0 )
    {
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)v5) )
      {
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v13);
        *((_BYTE *)v5 + 794) = 1;
        if ( *((_BYTE *)v5 + 792) )
        {
          SetTimer(v5[108], 1uLL, 0xFAu, 0LL);
          *((_BYTE *)v5 + 793) = 1;
        }
        if ( v13 )
          *(_DWORD *)(v13 + 16) = v14;
      }
      v7 = 0;
      goto LABEL_10;
    }
    v12 = 5705LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v10,
    v13);
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
LABEL_11:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v16);
  return v7;
}
