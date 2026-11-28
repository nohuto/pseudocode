/*
 * XREFs of ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18047E0E0
 * Callers:
 *     CEnumTask_CreateInstance @ 0x180482854 (CEnumTask_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18002B2E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x18004C1A8 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802B32D4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     IItemFilter_ResolveFilters @ 0x18044B71C (IItemFilter_ResolveFilters.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x18047CDF8 (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CEnumTask::Initialize(CEnumTask *this, const struct ENUM_TASK_INIT_DATA *a2)
{
  int v4; // esi
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  struct IShellFolder *v10; // rdx
  struct IShellFolder *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-28h] BYREF

  v4 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 2), (struct _ITEMIDLIST_RELATIVE **)this + 11);
  if ( v4 >= 0 )
  {
    if ( CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 13, 128) && CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 14, 32) )
    {
      v4 = SHBindToObject(
             0LL,
             *((LPCITEMIDLIST *)this + 11),
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&ppv);
      if ( v4 >= 0 )
      {
        if ( CanFolderApplyItemFilter(ppv) )
          IUnknown_Set((IUnknown **)this + 12, *((IUnknown **)a2 + 9));
        else
          v4 = IItemFilter_ResolveFilters(*((struct IItemFilter **)a2 + 9), (_QWORD *)this + 12);
        if ( v4 >= 0 )
        {
          v5 = *(const struct _ITEMIDLIST_RELATIVE **)a2;
          *((_QWORD *)this + 28) = *(_QWORD *)a2;
          (*(void (__fastcall **)(const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v5 + 8LL))(v5);
          *((_DWORD *)this + 42) = *((_DWORD *)a2 + 16);
          *((_DWORD *)this + 43) = *((_DWORD *)a2 + 2);
          *((_DWORD *)this + 36) = *((_DWORD *)a2 + 14);
          *((_DWORD *)this + 37) = *((_DWORD *)a2 + 15);
          *((_DWORD *)this + 58) = *((_DWORD *)a2 + 26);
          *((_QWORD *)this + 17) = *((_QWORD *)a2 + 11);
          v6 = *((_QWORD *)a2 + 3);
          *((_QWORD *)this + 15) = v6;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          v7 = *((_QWORD *)a2 + 10);
          if ( v7 )
          {
            *((_QWORD *)this + 16) = v7;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
          }
          v8 = *((_QWORD *)a2 + 12);
          if ( v8 )
          {
            v14 = 1;
            v13 = v8;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 10);
            Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              (__int64 *)this + 10,
              (__int64)&GUID_000214e3_0000_0000_c000_000000000046,
              &v13,
              &v14);
          }
          v9 = *((_QWORD *)a2 + 6);
          *((_QWORD *)this + 20) = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          v10 = ppv;
          *((PROPERTYKEY *)this + 10) = PKEY_Null;
          GetStackedKeyFromIDList(0LL, v10, (struct _tagpropertykey *)this + 10);
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
