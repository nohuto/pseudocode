/*
 * XREFs of ?OnInvoke@CTryHarderItem@@UAGJPAUIUnknown@@@Z @ 0x69CB47D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z @ 0x69CB4747 (-GetBrowserFlags@CTryHarderItem@@IAEKPAUIUnknown@@@Z.c)
 */

HRESULT __stdcall CTryHarderItem::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  CTryHarderItem *v2; // ecx
  HRESULT v3; // edi
  int v4; // esi
  int BrowserFlags; // eax
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  v3 = IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = *(_DWORD *)ppvOut;
    BrowserFlags = CTryHarderItem::GetBrowserFlags(v2, a2);
    v3 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *, int))(v4 + 44))(
           *(_DWORD *)(v4 + 44),
           ppvOut,
           this[5],
           BrowserFlags);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
