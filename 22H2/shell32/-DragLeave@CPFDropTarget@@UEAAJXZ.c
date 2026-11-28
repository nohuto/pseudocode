/*
 * XREFs of ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180315D00
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x180005D64 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPFDropTarget::DragLeave(CPFDropTarget *this)
{
  __int64 *v1; // rsi
  struct IDataObject *v3; // rcx
  unsigned int v4; // edi
  struct IDataObject *v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)((char *)this + 32);
  v3 = (struct IDataObject *)*((_QWORD *)this + 4);
  v4 = -2147467259;
  if ( v3 )
  {
    RemoveDescriptionFromDataObject(v3, (unsigned __int16)g_cfDropDescription);
    v5 = (struct IDataObject *)*v1;
    v8 = *((_DWORD *)this + 14);
    DataObj_SetBlob(v5, word_1806FF72C, &v8, 4u);
    SafeRelease<IUpdatableItemSet>(v1);
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
  return v4;
}
