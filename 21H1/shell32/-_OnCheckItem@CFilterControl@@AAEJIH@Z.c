/*
 * XREFs of ?_OnCheckItem@CFilterControl@@AAEJIH@Z @ 0x69A54959
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z @ 0x69A530F0 (-OnItemChanged@CFilterControl@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ApplyFilters@CFilterControl@@AAEJXZ @ 0x69A538CE (-_ApplyFilters@CFilterControl@@AAEJXZ.c)
 */

int __thiscall CFilterControl::_OnCheckItem(CFilterControl *this, unsigned int a2, int a3)
{
  int v4; // ecx
  unsigned int v5; // edx
  void *v7; // [esp+8h] [ebp-1Ch] BYREF
  unsigned int v8; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v9[16]; // [esp+10h] [ebp-14h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 24) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 24) + 16),
         *((_DWORD *)this + 24),
         a2,
         &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v7) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 20))(
      *(_DWORD *)(*(_DWORD *)v7 + 20),
      v7,
      &v8);
    if ( a3 )
      v5 = v8 | 2;
    else
      v5 = v8 & 0xFFFFFFFD;
    v8 = v5;
    (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v7 + 28))(*(_DWORD *)(*(_DWORD *)v7 + 28), v7, v5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)FilterControl_UserCheckedFilter_Info,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  WinSqmIncrementDWORD(0, 551, 1);
  return CFilterControl::_ApplyFilters(this);
}
