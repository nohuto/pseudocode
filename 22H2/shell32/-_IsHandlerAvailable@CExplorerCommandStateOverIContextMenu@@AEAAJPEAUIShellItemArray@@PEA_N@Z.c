/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180027390
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180027310 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetAssocKeys @ 0x18001E850 (SHGetAssocKeys.c)
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     DCA_IsItemPresent @ 0x1800C92B4 (DCA_IsItemPresent.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  bool *v3; // r13
  int v4; // edi
  HDSA v6; // rbx
  DWORD v7; // eax
  HKEY *v8; // r15
  __int64 v9; // rsi
  int v10; // r13d
  DWORD v11; // r14d
  __int64 v12; // rax
  int v13; // r14d
  int v14; // r12d
  int v15; // esi
  _QWORD *ItemPtr; // rax
  __int64 v17; // rcx
  DWORD v18; // [rsp+30h] [rbp-D0h]
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  bool *v24; // [rsp+58h] [rbp-A8h]
  CExplorerCommandStateOverIContextMenu *v25; // [rsp+60h] [rbp-A0h]
  IQueryAssociations *pqa; // [rsp+68h] [rbp-98h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  GUID v29; // [rsp+80h] [rbp-80h]
  HKEY rgKeys[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Name[64]; // [rsp+290h] [rbp+190h] BYREF

  v3 = a3;
  v24 = a3;
  v25 = this;
  v4 = 0;
  if ( a2 )
  {
    pqa = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v4 >= 0 )
    {
      v6 = g_pfn_DSA_Create(16, 4);
      if ( v6 )
      {
        v4 = 0;
        v7 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        if ( v7 )
        {
          v8 = rgKeys;
          v9 = v7;
          v23 = v7;
          do
          {
            if ( !RegOpenKeyExW(*v8, L"shellex\\ContextMenuHandlers", 0, 0x20019u, &hKey) )
            {
              v10 = *(_DWORD *)v6;
              v29 = GUID_NULL;
              v11 = 0;
              v18 = 0;
              if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
              {
                do
                {
                  if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
                  {
                    pcbData = 4;
                    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                    {
                      if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                        && (unsigned int)GUIDFromStringW(Name, &pitem) )
                      {
                        v12 = pitem - *(_QWORD *)&v29.Data1;
                        if ( pitem == *(_QWORD *)&v29.Data1 )
                          v12 = v28 - *(_QWORD *)v29.Data4;
                        v13 = 0x7FFFFFFF;
                        if ( !v12 )
                          v13 = v10;
                        v14 = *(_DWORD *)v6;
                        v15 = 0;
                        if ( *(int *)v6 <= 0 )
                        {
LABEL_25:
                          DSA_InsertItem(v6, v13, &pitem);
                        }
                        else
                        {
                          while ( 1 )
                          {
                            ItemPtr = g_pfn_DSA_GetItemPtr(v6, v15);
                            v17 = pitem - *ItemPtr;
                            if ( pitem == *ItemPtr )
                              v17 = v28 - ItemPtr[1];
                            if ( !v17 )
                              break;
                            if ( ++v15 >= v14 )
                              goto LABEL_25;
                          }
                        }
                        v11 = v18;
                      }
                    }
                    RegCloseKey(hkey);
                  }
                  v18 = ++v11;
                }
                while ( !RegEnumKeyW(hKey, v11, Name, 0x40u) );
                v9 = v23;
              }
              RegCloseKey(hKey);
            }
            RegCloseKey(*v8++);
            v23 = --v9;
          }
          while ( v9 );
          v3 = v24;
        }
        *v3 = (unsigned int)DCA_IsItemPresent(v6) != 0;
        DSA_Destroy(v6);
      }
      else
      {
        v4 = -2147024882;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v4;
}
