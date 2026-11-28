/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18008B81C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008A310 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18008B528 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18008B6C8 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18008BB10 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     AssocElemCreateForKey @ 0x18024C2C0 (AssocElemCreateForKey.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x18031D51C (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18031DB58 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, int a2)
{
  unsigned int v4; // r9d
  unsigned int IsRestricted; // ebx
  __int64 v6; // rcx
  void *v7; // rcx
  const unsigned __int16 *ItemPtr; // rax
  int v10; // r8d
  int v11; // eax
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A0h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v18[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( (*((_DWORD *)this + 43) & 0x200) != 0
    || (v13 = 78,
        CRegistryVerbArray::GetValue(
          (CRegistryVerbsContextMenu *)((char *)this + 128),
          a2,
          0LL,
          L"LegacyDisable",
          0LL,
          sz,
          &v13) < 0)
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 9),
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
    IsRestricted = 0;
    if ( CRegistryVerbArray::GetValue(
           (CRegistryVerbsContextMenu *)((char *)this + 128),
           a2,
           0LL,
           L"CheckSupportedTypes",
           0LL,
           0LL,
           0LL) >= 0
      && CRegistryVerbsContextMenu::_GetTypeOfItem(this, 0, v18, v4) >= 0 )
    {
      ppvOut = 0LL;
      ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
      IsRestricted = 0;
      if ( (int)CRegistryVerbsContextMenu::_GetAppSource(this, ItemPtr + 8, (struct IQuerySource **)&ppvOut) >= 0 )
        LOBYTE(IsRestricted) = (*(int (__fastcall **)(void *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)ppvOut
                                                                                                + 56LL))(
                                 ppvOut,
                                 L"SupportedTypes",
                                 v18) < 0;
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
    if ( !IsRestricted )
    {
      IsRestricted = CRegistryVerbsContextMenu::_IsRestricted((HDSA *)this, a2);
      if ( !IsRestricted )
      {
        ppvOut = 0LL;
        if ( *((_QWORD *)this + 14)
          || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 14),
              (int)AssocElemCreateForKey(
                     &CLSID_AssocShellElement,
                     *((_QWORD *)this + 15),
                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                     (char *)this + 112) >= 0) )
        {
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 14))(
                 *((_QWORD *)this + 14),
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 &ppvOut) >= 0 )
          {
            v14 = 0LL;
            if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                   ppvOut,
                   &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
                   &v14) >= 0
              && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v14 + 24LL))(v14, &pclsid) >= 0 )
            {
              v13 = 4;
              if ( CRegistryVerbArray::GetValue(
                     (CRegistryVerbsContextMenu *)((char *)this + 128),
                     a2,
                     0LL,
                     L"StorageProviderFlagsRequired",
                     0LL,
                     &v15,
                     &v13) < 0
                || (v10 = v15 & 0x3FF,
                    v11 = (unsigned __int16)(LOWORD(pclsid.Data1) & v10),
                    IsRestricted = v11 != v10,
                    v11 == v10) )
              {
                if ( CRegistryVerbArray::GetValue(
                       (CRegistryVerbsContextMenu *)((char *)this + 128),
                       a2,
                       0LL,
                       L"OnlyShowForSyncRoot",
                       0LL,
                       0LL,
                       0LL) >= 0 )
                  IsRestricted = (pclsid.Data2 & 2) == 0;
              }
            }
            v6 = v14;
            if ( v14 )
            {
              v14 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
            }
          }
        }
        v7 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  return IsRestricted;
}
