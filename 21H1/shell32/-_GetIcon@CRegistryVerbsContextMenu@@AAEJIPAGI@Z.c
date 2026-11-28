/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17458
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800 (-GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ @ 0x698FDCE1 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetIcon(HDSA *this, unsigned int a2, unsigned __int16 *a3, unsigned int a4)
{
  int v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, int, char *, LPVOID *); // edi
  char *ItemPtr; // eax
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, int, char *, LPVOID *); // edi
  char *v11; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-2Ch]
  LPVOID pv; // [esp+18h] [ebp-18h] BYREF
  void *v16[5]; // [esp+1Ch] [ebp-14h] BYREF

  v16[0] = 0;
  v16[4] = 0;
  v5 = CRegistryVerbsContextMenu::_EnsureAssocObject((CRegistryVerbsContextMenu *)this);
  if ( v5 >= 0 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, HDSA, GUID *, void **))this[14])(
           **(_DWORD **)this[14],
           this[14],
           &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           v16);
    if ( v5 >= 0 )
    {
      v6 = v16[0];
      v7 = *(int (__thiscall **)(_DWORD, void *, int, char *, LPVOID *))(*(_DWORD *)v16[0] + 12);
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(this[16], a2);
      if ( v7(v7, v6, 34013203, ItemPtr + 8, &pv) >= 0
        || (v9 = v16[0],
            v10 = *(int (__thiscall **)(_DWORD, void *, int, char *, LPVOID *))(*(_DWORD *)v16[0] + 12),
            v11 = (char *)g_pfn_DSA_GetItemPtr(this[16], a2),
            v5 = v10(v10, v9, 33619975, v11 + 8, &pv),
            v5 >= 0) )
      {
        v5 = StringCchCopyW(a4, (char *)a3, (unsigned __int16 *)pv, v13, v14);
        CoTaskMemFree(pv);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
  return v5;
}
