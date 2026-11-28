/*
 * XREFs of ?_WakeWithProgress@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C37D
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B48EF0 (-EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_DisplayWaitFlyout@CPublishedItemsFolder@@AAEJPBG@Z @ 0x69B4B289 (-_DisplayWaitFlyout@CPublishedItemsFolder@@AAEJPBG@Z.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA (-_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __usercall CPublishedItemsFolder::_WakeWithProgress@<eax>(CPublishedItemsFolder *this@<ecx>, int a2@<esi>)
{
  HRESULT v3; // edi
  int (__thiscall *v4)(_DWORD, void *, int, LPVOID *, int); // esi
  void *v7; // [esp+8h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  v3 = CPublishedItemsFolder::_EnsureSelfItem(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7);
  if ( v3 < 0 )
    goto LABEL_6;
  v4 = *(int (__thiscall **)(_DWORD, void *, int, LPVOID *, int))(*(_DWORD *)v7 + 20);
  v3 = v4(v4, v7, -2147385343, &pv, a2);
  if ( v3 >= 0 )
  {
    v3 = CPublishedItemsFolder::_DisplayWaitFlyout((IUnknown **)this, (int)v4, (unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  if ( v3 < 0 )
  {
LABEL_6:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        10,
        (int)WPP_7b85833642bf333e4dce4a65a0ca1c10_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v3);
    return -2140602359;
  }
  return v3;
}
