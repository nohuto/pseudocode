/*
 * XREFs of ?GetProviderCLSID@@YGJPAUILocationDescription@@PAU_GUID@@@Z @ 0x69B4283A
 * Callers:
 *     ?IsProviderLocation@@YGHPAUILocationDescription@@@Z @ 0x69B429DC (-IsProviderLocation@@YGHPAUILocationDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetProviderCLSID(int a1, GUID *a2)
{
  HRESULT v3; // edi
  void *v5; // [esp+Ch] [ebp-1Ch] BYREF
  PROPVARIANT propvar; // [esp+10h] [ebp-18h] BYREF

  *a2 = GUID_NULL;
  v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 96))(
         *(_DWORD *)(*(_DWORD *)a1 + 96),
         a1,
         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, PROPVARIANT *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           L"clsid",
           &propvar);
    if ( v3 >= 0 )
    {
      v3 = PropVariantToGUID(&propvar, a2);
      PropVariantClear(&propvar);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
