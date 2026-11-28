/*
 * XREFs of ?GetUserAt@CPublishedItem@@UAGJKPAPAG@Z @ 0x69C4D040
 * Callers:
 *     ?RemoveUser@CPublishedItem@@UAGJPBG@Z @ 0x69C4E550 (-RemoveUser@CPublishedItem@@UAGJPBG@Z.c)
 * Callees:
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CPublishedItem::GetUserAt(HDPA *this, INT_PTR i)
{
  HRESULT String; // edi
  PVOID Ptr; // eax
  INT_PTR v5; // [esp-4h] [ebp-14h]
  void *v6; // [esp+8h] [ebp-8h] BYREF

  LODWORD(v5) = i;
  String = -2147467259;
  *(_DWORD *)HIDWORD(i) = 0;
  Ptr = g_pfn_DPA_GetPtr(this[11], v5);
  if ( Ptr )
  {
    String = (*(int (__thiscall **)(_DWORD, PVOID, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)Ptr + 12))(
               *(_DWORD *)(*(_DWORD *)Ptr + 12),
               Ptr,
               0,
               0,
               &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v6);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetString((int *)v6, (unsigned int)L"s", (PWSTR *)HIDWORD(i));
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return String;
}
