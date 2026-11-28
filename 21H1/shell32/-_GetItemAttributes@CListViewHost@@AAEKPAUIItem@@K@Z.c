/*
 * XREFs of ?_GetItemAttributes@CListViewHost@@AAEKPAUIItem@@K@Z @ 0x69C04F01
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CListViewHost::_GetItemAttributes(CListViewHost *this, struct IItem *a2, unsigned int a3)
{
  unsigned int v3; // edi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-20h] BYREF
  _BYTE v6[4]; // [esp+1Ch] [ebp-Ch] BYREF
  ULONG pulRet; // [esp+20h] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         0,
         &PKEY_SFGAOFlags,
         &propvarIn,
         v6) >= 0 )
  {
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
      v3 = a3 & pulRet;
    PropVariantClear(&propvarIn);
  }
  return v3;
}
