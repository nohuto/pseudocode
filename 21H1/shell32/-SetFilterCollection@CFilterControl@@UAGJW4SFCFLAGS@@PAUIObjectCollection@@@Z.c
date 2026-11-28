/*
 * XREFs of ?SetFilterCollection@CFilterControl@@UAGJW4SFCFLAGS@@PAUIObjectCollection@@@Z @ 0x69A536C0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InsertFilters@CFilterControl@@AAEJH@Z @ 0x69A545BC (-_InsertFilters@CFilterControl@@AAEJH@Z.c)
 *     ?_MergeFilterCollection@CFilterControl@@AAEJPAUIObjectCollection@@@Z @ 0x69A5478D (-_MergeFilterCollection@CFilterControl@@AAEJPAUIObjectCollection@@@Z.c)
 */

int __stdcall CFilterControl::SetFilterCollection(CFilterControl *a1, unsigned int a2, IUnknown *punk)
{
  int v3; // ecx
  _BYTE v5[16]; // [esp+Ch] [ebp-14h] BYREF

  *((_DWORD *)a1 + 28) = 1;
  if ( (a2 & 1) != 0 && punk )
  {
    CFilterControl::_MergeFilterCollection(a1, (struct IObjectCollection *)punk);
  }
  else
  {
    IUnknown_Set((IUnknown **)a1 + 24, punk);
    if ( *((_DWORD *)a1 + 10) )
    {
      CFilterControl::_InsertFilters(a1, (a2 >> 1) & 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v3,
          (const EVENT_DESCRIPTOR *)FilterControl_PopulateFilters_Stop,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
  return 0;
}
