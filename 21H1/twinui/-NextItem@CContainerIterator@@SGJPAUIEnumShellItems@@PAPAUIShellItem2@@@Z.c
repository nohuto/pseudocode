/*
 * XREFs of ?NextItem@CContainerIterator@@SGJPAUIEnumShellItems@@PAPAUIShellItem2@@@Z @ 0x102B9B2E
 * Callers:
 *     ?Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x102B9A8B (-Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall CContainerIterator::NextItem(int a1, _DWORD *a2)
{
  int v3; // edi
  _BYTE v5[4]; // [esp+Ch] [ebp-8h] BYREF
  _DWORD **v6; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD ***, _BYTE *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         1,
         &v6,
         v5);
  if ( !v3 )
  {
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
           **v6,
           v6,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a2);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v6)[2])((*v6)[2], v6);
  }
  return v3;
}
