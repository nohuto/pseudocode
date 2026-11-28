/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18031D8D4
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18008B3B0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x1800033DC (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetIcon(HDSA *this, int a2, char *a3, unsigned int a4)
{
  __int64 v4; // r14
  int AssocObject; // ebx
  struct IAssociationElement *v9; // rbx
  int (__fastcall *v10)(struct IAssociationElement *, __int64, char *, LPVOID *); // rdi
  char *ItemPtr; // rax
  struct IAssociationElement *v12; // rbx
  __int64 (__fastcall *v13)(struct IAssociationElement *, __int64, char *, LPVOID *); // rdi
  char *v14; // rax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct IAssociationElement *v17; // [rsp+38h] [rbp-50h] BYREF

  v4 = a4;
  v17 = 0LL;
  AssocObject = CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v17);
  if ( AssocObject >= 0 )
  {
    v9 = v17;
    v10 = *(int (__fastcall **)(struct IAssociationElement *, __int64, char *, LPVOID *))(*(_QWORD *)v17 + 24LL);
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(this[16], a2);
    if ( v10(v9, 34013203LL, ItemPtr + 16, &pv) >= 0
      || (v12 = v17,
          v13 = *(__int64 (__fastcall **)(struct IAssociationElement *, __int64, char *, LPVOID *))(*(_QWORD *)v17 + 24LL),
          v14 = (char *)g_pfn_DSA_GetItemPtr(this[16], a2),
          AssocObject = v13(v12, 33619975LL, v14 + 16, &pv),
          AssocObject >= 0) )
    {
      AssocObject = StringCchCopyW(a3, v4, (char *)pv);
      CoTaskMemFree(pv);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
  return (unsigned int)AssocObject;
}
