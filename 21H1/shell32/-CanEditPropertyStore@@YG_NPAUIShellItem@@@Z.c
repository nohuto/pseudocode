/*
 * XREFs of ?CanEditPropertyStore@@YG_NPAUIShellItem@@@Z @ 0x69BEA5F4
 * Callers:
 *     ?_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IAEHPAUIShellItemArray@@@Z @ 0x69BEB993 (-_ComputeItemReadOnly@CMetadataExtractorWorkItem@@IAEHPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CanEditPropertyStore(void *this)
{
  int v2; // [esp+8h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
           *(_DWORD *)(*(_DWORD *)this + 24),
           this,
           0x40000,
           &v2) >= 0
      && (v2 & 0x40000) == 0;
}
