/*
 * XREFs of ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1803E0F40
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1803E0C70 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18002642C (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800EF9C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800F0208 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x1803E0A20 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z @ 0x1803E0A60 (-DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x1803E0E98 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x1803E1E7C (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x1803E20A4 (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemHandlerCache::SetItemHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        char a4,
        struct IUnknown *punk)
{
  signed int Related; // ebx
  _RTL_CRITICAL_SECTION *v9; // rsi
  HDSA *v10; // rdi
  __int64 v11; // r8
  struct IShellItem *v12; // rcx
  __int64 v13; // r9
  int v14; // r14d
  _QWORD *ItemPtr; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-69h]
  int i; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *v20; // [rsp+48h] [rbp-49h] BYREF
  __int64 v21; // [rsp+50h] [rbp-41h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v23; // [rsp+70h] [rbp-21h]
  IUnknown *ppunk[2]; // [rsp+80h] [rbp-11h] BYREF
  struct _DPA *v25; // [rsp+90h] [rbp-1h] BYREF
  __int64 v26; // [rsp+98h] [rbp+7h]

  Related = -2147024809;
  if ( (a4 & 3) == 0 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v10 = (HDSA *)((char *)this + 16);
    Related = *((_QWORD *)this + 2) ? 0 : !CDSA_Base<HANDLERINFO>::Create((HDSA *)this + 2, 10) ? 0x8007000E : 0;
    LeaveCriticalSection(v9);
    if ( Related >= 0 )
    {
      Related = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                  punk,
                  &GUID_00000003_0000_0000_c000_000000000046,
                  &v21);
      if ( Related >= 0 )
      {
        Related = GetRelatedItem<IIdentityName>(
                    (__int64)a2,
                    0LL,
                    v11,
                    (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v20);
        if ( Related >= 0 )
        {
          *(_OWORD *)ppidl = 0LL;
          *(_OWORD *)ppunk = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v23 = (__int128)*a3;
          IUnknown_Set(ppunk, punk);
          LODWORD(ppunk[1]) = GetTickCount();
          HIDWORD(v26) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
          ((void (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))v20->lpVtbl[1].Release)(v20, 2147844096LL, ppidl);
          Related = SHGetIDListFromObject(v20, &ppidl[1]);
          if ( Related >= 0 )
          {
            Related = _PopulateConstituentItems(v12, (struct HANDLERINFO *)ppidl);
            if ( Related >= 0 )
            {
              Related = CItemHandlerCache::_RegisterNotifications(this, (struct HANDLERINFO *)ppidl);
              if ( Related >= 0 )
              {
                EnterCriticalSection(v9);
                v14 = -1;
                i = -1;
                while ( (int)CDSA_Base<HANDLERINFO>::Search(
                               v10,
                               (const struct HANDLERINFO *)ppidl,
                               v14 + 1,
                               v13,
                               1,
                               v18,
                               &i) >= 0 )
                {
                  v14 = i;
                  ItemPtr = g_pfn_DSA_GetItemPtr(*v10, i);
                  v16 = ItemPtr[2] - *(_QWORD *)&a3->Data1;
                  if ( !v16 )
                    v16 = ItemPtr[3] - *(_QWORD *)a3->Data4;
                  if ( !v16 )
                    Related = -2147467259;
                }
                if ( Related >= 0 )
                {
                  Related = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v10, ppidl);
                  if ( Related >= 0 )
                    memset_0(ppidl, 0, 0x40uLL);
                }
                LeaveCriticalSection(v9);
              }
            }
          }
          DSA_ClearHandlerInfo((unsigned int *)ppidl, 0LL);
          ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
          if ( v25 )
            CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v25);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  return (unsigned int)Related;
}
