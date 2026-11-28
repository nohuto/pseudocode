/*
 * XREFs of ?CanGenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPAH@Z @ 0x69BDBE70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLinguisticAlternativeGenerator::CanGenerateAlternatives(CLinguisticAlternativeGenerator *this, int *a2)
{
  BOOL v2; // ecx

  v2 = *((_BYTE *)this + 60)
    && (*(int (__thiscall **)(_DWORD, CLinguisticAlternativeGenerator *))(*(_DWORD *)this + 48))(
         *(_DWORD *)(*(_DWORD *)this + 48),
         this);
  *a2 = v2;
  return 0;
}
