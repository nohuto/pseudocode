/*
 * XREFs of ?GetSQMIDForBrowserHost@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8B3B
 * Callers:
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z @ 0x69AE181C (-FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z @ 0x69AE18C9 (-FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __usercall SQM::GetSQMIDForBrowserHost@<eax>(IUnknown *a1@<ecx>, int a2@<esi>)
{
  int v2; // edi
  void *v4; // [esp+4h] [ebp-8h] BYREF
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( IUnknown_QueryService(
         a1,
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_00000000_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_84bccd23_5fde_4cdb_aea4_af64b83d78ab,
           &v4,
           a2) < 0 )
    {
      v2 = 2;
    }
    else
    {
      v2 = 1;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
