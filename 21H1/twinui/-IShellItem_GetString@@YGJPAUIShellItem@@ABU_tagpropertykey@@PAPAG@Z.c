/*
 * XREFs of ?IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x10285739
 * Callers:
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AAEJPA_N@Z @ 0x102850B0 (-GetItemEDPState@CImmersiveOpenWithUI@@AAEJPA_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge IShellItem_GetString@<eax>(
        _DWORD **a1@<ecx>,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  int v4; // edi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  a2->lpVtbl = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, struct IShellItem *))(*(_DWORD *)v6 + 68))(
           *(_DWORD *)(*(_DWORD *)v6 + 68),
           v6,
           &PKEY_Security_EncryptionOwners,
           a2);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
