/*
 * XREFs of ?Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z @ 0x69C28CE5
 * Callers:
 *     _CEnumTask_CreateInstance@8 @ 0x69C2C4EB (_CEnumTask_CreateInstance@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z @ 0x69947397 (-GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 *     _IItemFilter_ResolveFilters@8 @ 0x69C00AF7 (_IItemFilter_ResolveFilters@8.c)
 *     ?CanFolderApplyItemFilter@@YGHPAUIShellFolder@@@Z @ 0x69C27F11 (-CanFolderApplyItemFilter@@YGHPAUIShellFolder@@@Z.c)
 */

int __thiscall CEnumTask::Initialize(CEnumTask *this, const struct ENUM_TASK_INIT_DATA *a2)
{
  int v3; // ebx
  unsigned __int16 *v4; // ecx
  int v5; // ecx
  const struct ENUM_TASK_INIT_DATA *v6; // eax
  int v7; // ecx
  int v8; // ecx
  _DWORD **v9; // edx
  struct IShellFolder *v11; // [esp+0h] [ebp-20h]
  struct _tagpropertykey *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  int v15; // [esp+18h] [ebp-8h] BYREF

  v3 = SHILClone((_DWORD *)this + 12, *((unsigned __int16 **)a2 + 2), (int)a2);
  if ( v3 >= 0 )
  {
    if ( CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 14, 128) && CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 15, 32) )
    {
      v3 = SHBindToObject(0, *((LPCITEMIDLIST *)this + 12), 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v3 >= 0 )
      {
        if ( CanFolderApplyItemFilter((_DWORD **)ppv) )
          IUnknown_Set((IUnknown **)this + 13, *((IUnknown **)a2 + 10));
        else
          v3 = IItemFilter_ResolveFilters(*((_DWORD *)a2 + 10), (_DWORD *)this + 13);
        if ( v3 >= 0 )
        {
          v4 = *(unsigned __int16 **)a2;
          *((_DWORD *)this + 35) = *(_DWORD *)a2;
          (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
          *((_DWORD *)this + 23) = *((_DWORD *)a2 + 9);
          *((_DWORD *)this + 24) = *((_DWORD *)a2 + 1);
          *((_DWORD *)this + 19) = *((_DWORD *)a2 + 7);
          *((_DWORD *)this + 20) = *((_DWORD *)a2 + 8);
          *((_DWORD *)this + 36) = *((_DWORD *)a2 + 14);
          *((_DWORD *)this + 18) = *((_DWORD *)a2 + 12);
          v5 = *((_DWORD *)a2 + 3);
          *((_DWORD *)this + 16) = v5;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
          v6 = a2;
          v7 = *((_DWORD *)a2 + 11);
          if ( v7 )
          {
            *((_DWORD *)this + 17) = v7;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
            v6 = a2;
          }
          if ( *((_DWORD *)v6 + 13) )
          {
            v13 = *((_DWORD *)v6 + 13);
            v15 = 1;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 11);
            Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              (_DWORD *)this + 11,
              (int)&_GUID_000214e3_0000_0000_c000_000000000046,
              &v13,
              &v15);
            v6 = a2;
          }
          v8 = *((_DWORD *)v6 + 6);
          *((_DWORD *)this + 22) = v8;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
          v9 = (_DWORD **)ppv;
          qmemcpy((char *)this + 120, &PKEY_Null, 0x14u);
          GetStackedKeyFromIDList(v9, 0, (CEnumTask *)((char *)this + 120), v11, v12);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v3;
}
