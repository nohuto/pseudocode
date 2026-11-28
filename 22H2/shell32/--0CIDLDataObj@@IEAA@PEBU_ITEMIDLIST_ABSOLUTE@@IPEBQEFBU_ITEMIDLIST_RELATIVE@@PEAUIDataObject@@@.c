/*
 * XREFs of ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180018B80
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180018AC0 (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1802B73C0 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x180018C6C (-DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z.c)
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180018CD8 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800528D8 (IDLData_InitializeClipboardFormats.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

struct IDataObject *__fastcall CIDLDataObj::CIDLDataObj(
        struct IDataObject *this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  void *v13; // rax
  void *v14; // rdi

  this[6].lpVtbl = 0LL;
  LOWORD(this[8].lpVtbl) = 0;
  this->lpVtbl = (struct IDataObjectVtbl *)&CIDLDataObj::`vftable'{for `IDataObject'};
  LOBYTE(this[4].lpVtbl) = 0;
  this[1].lpVtbl = (struct IDataObjectVtbl *)&CIDLDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  HIDWORD(this[4].lpVtbl) = 1;
  this[2].lpVtbl = (struct IDataObjectVtbl *)&CIDLDataObj::`vftable'{for `IDataObjectWithSelection'};
  BYTE2(this[8].lpVtbl) = 1;
  this[3].lpVtbl = (struct IDataObjectVtbl *)&CIDLDataObj::`vftable'{for `IDataObjectWithSafeFlush'};
  memset_0(&this[9], 0, 0x7E0uLL);
  this[5].lpVtbl = (struct IDataObjectVtbl *)a5;
  if ( a5 )
    ((void (__fastcall *)(struct IDataObject *))a5->lpVtbl->AddRef)(a5);
  SHGetThreadRef((IUnknown **)&this[7]);
  IDLData_InitializeClipboardFormats(v10, v9, v11, v12);
  v13 = HIDA_Create(Src, a3, a4);
  v14 = v13;
  if ( v13 && (int)DataObj_SetGlobal(this, (unsigned __int16)word_1806FF71E, v13) < 0 )
    GlobalFree(v14);
  return this;
}
