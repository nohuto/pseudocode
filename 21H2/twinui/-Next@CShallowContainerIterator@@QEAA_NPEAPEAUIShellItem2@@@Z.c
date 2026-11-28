/*
 * XREFs of ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18029D998
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x18029F5CC (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A6248 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180410BB8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18029C70C (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 */

char __fastcall CShallowContainerIterator::Next(CShallowContainerIterator *this, struct IShellItem2 **a2)
{
  char v2; // bl
  __int64 *v5; // rsi
  int v6; // eax
  bool v7; // zf
  int v8; // eax
  LPBC v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // esi
  LPBC v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  struct IShellItem2 *v16; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( *(_DWORD *)this )
    return v2;
  v5 = (__int64 *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    if ( *((_QWORD *)this + 1) )
    {
      v6 = _CreatePropertyBagBindCtx<unsigned long>((__int64)this, a2, *((_DWORD *)this + 6), &v14);
      *(_DWORD *)this = v6;
      v7 = v6 == 0;
      if ( v6 < 0 )
        goto LABEL_8;
      v8 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             v14,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             v5);
      v9 = v14;
      *(_DWORD *)this = v8;
      ((void (__fastcall *)(LPBC))v9->Release)(v9);
      v10 = *(_DWORD *)this;
    }
    else
    {
      *(_DWORD *)this = 1;
      v10 = 1;
    }
    v7 = v10 == 0;
LABEL_8:
    if ( !v7 )
      return v2;
  }
  v11 = *v5;
  v16 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, LPBC *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, &v15, &v14);
  if ( !v12 )
  {
    v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v15)(
            v15,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  *(_DWORD *)this = v12;
  if ( !v12 )
  {
    v2 = 1;
    *a2 = v16;
  }
  return v2;
}
