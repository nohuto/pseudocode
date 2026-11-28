/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18006C240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  struct IAssociationElement *v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = (struct IAssociationElement *)*((_QWORD *)this + 7);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IAssociationElement *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 7) = a2;
    if ( v4 )
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( !*((_QWORD *)this + 8)
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 32LL))(v6, 131097LL, (char *)this + 64);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
