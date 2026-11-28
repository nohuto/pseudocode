/*
 * XREFs of ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x180209D70
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x18021BB20 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::GetItemToTranslate(CDefView *this, struct IItem **a2)
{
  int v4; // ebx
  const struct _ITEMID_CHILD **v5; // rsi
  struct _DSA *v6; // rcx
  int v7; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  int ItemFromPidl; // edi
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r9
  int *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v5 = 0LL;
  v6 = (struct _DSA *)*((_QWORD *)this + 59);
  if ( v6 )
    v7 = *(_DWORD *)v6;
  else
    v7 = 0;
  if ( v7 <= 0
    || (ItemPtr = (const struct _ITEMID_CHILD **)g_pfn_DSA_GetItemPtr(v6, 0), (v5 = ItemPtr) == 0LL)
    || ((_BYTE)ItemPtr[1] & 5) != 5
    || (ItemFromPidl = CDefView::_GetItemFromPidl((CDefView *)((char *)this - 384), *ItemPtr, a2), ItemFromPidl < 0) )
  {
    v10 = 0LL;
    v14 = 0LL;
    v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 104);
    if ( v11 )
    {
      ItemFromPidl = (**v11)(*((_QWORD *)this + 104), &GUID_59d6f31b_fa6b_4fba_8af3_197ff140c714, &v14);
      v10 = v14;
    }
    else
    {
      ItemFromPidl = -2147467259;
    }
    if ( ItemFromPidl >= 0 && v10 )
    {
      ItemFromPidl = (*(__int64 (__fastcall **)(__int64, struct IItem **))(*(_QWORD *)v10 + 24LL))(v10, a2);
      v10 = v14;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( ItemFromPidl < 0 && v5 && ((_BYTE)v5[1] & 1) != 0 )
    {
      v12 = (int *)*((_QWORD *)this + 59);
      if ( v12 )
        v4 = *v12;
      if ( v4 == 1 )
        return (unsigned int)CDefView::_GetItemFromPidl((CDefView *)((char *)this - 384), *v5, a2);
    }
  }
  return (unsigned int)ItemFromPidl;
}
