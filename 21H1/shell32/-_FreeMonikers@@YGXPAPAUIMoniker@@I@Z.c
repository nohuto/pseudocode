/*
 * XREFs of ?_FreeMonikers@@YGXPAPAUIMoniker@@I@Z @ 0x69CBF794
 * Callers:
 *     ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595 (-SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z.c)
 *     ?_CreateMonikers@@YGJPAPAUIShellItem@@IPAPAPAUIMoniker@@@Z @ 0x69CBF6CA (-_CreateMonikers@@YGJPAPAUIShellItem@@IPAPAPAUIMoniker@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __fastcall _FreeMonikers(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int i; // edi
  int v5; // ecx

  v2 = a2;
  for ( i = 0; i < v2; ++i )
  {
    v5 = a1[i];
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), a1[i]);
      v2 = a2;
    }
  }
  LocalFree(a1);
}
