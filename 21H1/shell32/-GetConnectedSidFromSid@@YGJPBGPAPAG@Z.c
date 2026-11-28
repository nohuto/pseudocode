/*
 * XREFs of ?GetConnectedSidFromSid@@YGJPBGPAPAG@Z @ 0x69CF58C3
 * Callers:
 *     ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4 (-AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z @ 0x69B4B5FC (-_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z.c)
 *     ?SHFindConnectedUserBySid@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF5B35 (-SHFindConnectedUserBySid@@YGJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall GetConnectedSidFromSid(int a1, LPWSTR *a2)
{
  HRESULT ConnectedSidFromPropertyStore; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  struct IIdentityStore *v6; // [esp+0h] [ebp-18h]
  void **v7; // [esp+4h] [ebp-14h]
  unsigned __int16 **v8; // [esp+4h] [ebp-14h]
  LPVOID ppv; // [esp+Ch] [ebp-Ch] BYREF
  void *v10; // [esp+10h] [ebp-8h] BYREF
  void *v11; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  ConnectedSidFromPropertyStore = CoCreateInstance(
                                    &_GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
                                    0,
                                    1u,
                                    &_GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
                                    &ppv);
  if ( ConnectedSidFromPropertyStore >= 0 )
  {
    ConnectedSidFromPropertyStore = SHFindConnectedUserBySid((const unsigned __int16 *)&v10, v5, v7);
    if ( ConnectedSidFromPropertyStore >= 0 )
    {
      ConnectedSidFromPropertyStore = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v10 + 12))(
                                        *(_DWORD *)(*(_DWORD *)v10 + 12),
                                        v10,
                                        &v11);
      if ( ConnectedSidFromPropertyStore >= 0 )
      {
        ConnectedSidFromPropertyStore = _GetConnectedSidFromPropertyStore((int)ppv, (int)v11, a2, v6, v8);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ConnectedSidFromPropertyStore;
}
