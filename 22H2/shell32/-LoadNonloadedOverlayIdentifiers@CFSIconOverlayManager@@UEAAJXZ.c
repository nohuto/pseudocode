/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18003A210
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18003A70C (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18003AE30 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x18003C458 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     DSA_SetItem @ 0x1800B8390 (DSA_SetItem.c)
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z @ 0x1800BF778 (-CompareIconOverlayCLSID@CFSIconOverlayManager@@CAHPEBUFSIconOverlay@@0_J@Z.c)
 *     DSA_GetItem @ 0x1800CAE70 (DSA_GetItem.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800F0208 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802D6FE0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(CFSIconOverlayManager *this)
{
  int *v2; // rax
  int v3; // r15d
  int i; // r14d
  int appended; // eax
  unsigned int v6; // ebx
  struct _DSA *v7; // rbx
  int v8; // r12d
  int v9; // r14d
  _DWORD *v10; // rax
  int v11; // r15d
  int v12; // ebx
  const struct FSIconOverlay *v13; // rax
  _QWORD *ItemPtr; // rbx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+28h] [rbp-E0h]
  HDSA hdsa; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v25[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE pitem[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v27[552]; // [rsp+80h] [rbp-88h] BYREF
  char v28[560]; // [rsp+2A8h] [rbp+1A0h] BYREF
  char v29[80]; // [rsp+4D8h] [rbp+3D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  g_fLoadExternalOverlays = 1;
  v24 = 0LL;
  if ( !(unsigned int)CDSA_Base<_GUID>::Create(&v24, 10LL) )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18A,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)0x8007000ELL,
      v22);
    return v6;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v2 = (int *)*((_QWORD *)this + 2);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
    if ( *ItemPtr )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*ItemPtr + 40LL))(*ItemPtr, v25);
      if ( v16 != -2147023174 )
      {
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A4,
            (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)(unsigned int)v16,
            v22);
        }
        else
        {
          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v24, ItemPtr + 1);
          v6 = appended;
          if ( appended < 0 )
          {
            v17 = 422LL;
LABEL_34:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v17,
              (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
              (const char *)(unsigned int)appended,
              v22);
            goto LABEL_21;
          }
        }
      }
    }
  }
  hdsa = 0LL;
  appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(&v24, &hdsa);
  v6 = appended;
  if ( appended < 0 )
  {
    v17 = 428LL;
    goto LABEL_34;
  }
  v7 = hdsa;
  if ( hdsa )
    v8 = *(_DWORD *)hdsa;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 <= 0 )
  {
LABEL_18:
    if ( v7 )
    {
      g_pfn_DSA_DestroyCallback(v7, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      hdsa = 0LL;
    }
    v6 = 0;
    goto LABEL_21;
  }
  while ( 1 )
  {
    memset_0(pitem, 0, 0x230uLL);
    if ( !DSA_GetItem(v7, v9, pitem) )
      goto LABEL_17;
    v10 = (_DWORD *)*((_QWORD *)this + 2);
    v11 = v10 ? *v10 : 0;
    v12 = 0;
    if ( v11 > 0 )
    {
      while ( 1 )
      {
        v13 = (const struct FSIconOverlay *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v12);
        if ( !(unsigned int)CFSIconOverlayManager::CompareIconOverlayCLSID(
                              (const struct FSIconOverlay *)pitem,
                              v13,
                              0LL) )
          break;
        if ( ++v12 >= v11 )
          goto LABEL_15;
      }
      if ( v12 >= 0 && !g_pfn_DSA_DeleteItem(*((HDSA *)this + 2), v12) )
        break;
    }
LABEL_15:
    if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, pitem) == -1 )
    {
      v19 = retaddr;
      v6 = -2147024882;
      v20 = 2147942414LL;
      v21 = 456LL;
      goto LABEL_42;
    }
    memset_0(v28, 0, sizeof(v28));
    DSA_SetItem(hdsa, v9, v28);
LABEL_17:
    ++v9;
    v7 = hdsa;
    if ( v9 >= v8 )
      goto LABEL_18;
  }
  *(_WORD *)v29 = 0;
  v18 = SHStringFromGUIDW(v27, v29, 39LL);
  v6 = v18;
  v19 = retaddr;
  if ( v18 < 0 )
  {
    v20 = (unsigned int)v18;
    v21 = 451LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      v19,
      (void *)v21,
      (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)v20,
      v22);
    goto LABEL_44;
  }
  v6 = -2147019873;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x1C4,
    (unsigned int)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)0x8007139FLL,
    (int)"deleting icon overlay failed. The CLSID is %ws.",
    v29,
    &hdsa,
    1,
    &v24,
    this,
    1);
LABEL_44:
  if ( hdsa )
  {
    g_pfn_DSA_DestroyCallback(hdsa, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    hdsa = 0LL;
  }
LABEL_21:
  CDSA_Base<_GUID>::Destroy(&v24);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  return v6;
}
