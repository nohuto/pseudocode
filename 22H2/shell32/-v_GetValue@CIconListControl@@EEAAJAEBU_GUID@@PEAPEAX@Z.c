/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18001EDC0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E7C0 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(LARGE_INTEGER *this, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rax
  unsigned int v7; // edi
  LARGE_INTEGER v9; // rcx
  LARGE_INTEGER v10; // rax
  struct tagPROPVARIANT v11; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v5 && this[46].QuadPart && !(unsigned int)CIconListControl::HasVisibleContent((CIconListControl *)&this[9]) )
  {
    v9 = this[11];
    memset(&v12, 0, sizeof(v12));
    if ( v9.QuadPart )
      (*(void (__fastcall **)(LARGE_INTEGER, struct _tagpropertykey *))(*(_QWORD *)v9.QuadPart + 24LL))(v9, &v12);
    v10 = this[45];
    memset(&v11, 0, sizeof(v11));
    if ( v10.QuadPart )
      v11.vt = 31;
    v11.hVal = v10;
    return (unsigned int)CreatePropertyValue(&v11, &v12, a2, a3);
  }
  return v7;
}
