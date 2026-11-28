/*
 * XREFs of _SHApplyPropertiesToItem@16 @ 0x69AB6CC0
 * Callers:
 *     ?ApplyPropertiesToItem@CFSTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z @ 0x69C12290 (-ApplyPropertiesToItem@CFSTransfer@@UAGJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAU2@@Z @ 0x69AB650C (-_ApplyPropertyChangesToItem@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@.c)
 */

HRESULT __thiscall SHApplyPropertiesToItem(
        void *this,
        struct IShellItem *a2,
        void *a3,
        struct IShellItem *a4,
        struct IPropertyChangeArray *ppv)
{
  struct IPropertyChangeArray *v5; // eax
  int v6; // ecx
  HRESULT v7; // esi
  struct ITransferAdviseSink *v9; // [esp+0h] [ebp-24h]
  struct IPropertyChangeArray **v10; // [esp+4h] [ebp-20h]
  _BYTE v11[16]; // [esp+10h] [ebp-14h] BYREF

  v5 = ppv;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)PropertyApply_SHApplyPropertiesToItem_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
    v5 = ppv;
  }
  v7 = _ApplyPropertyChangesToItem(a3, a2, a4, v5, v9, v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)PropertyApply_SHApplyPropertiesToItem_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return v7;
}
