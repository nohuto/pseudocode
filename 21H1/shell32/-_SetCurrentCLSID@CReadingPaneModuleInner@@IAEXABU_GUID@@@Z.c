/*
 * XREFs of ?_SetCurrentCLSID@CReadingPaneModuleInner@@IAEXABU_GUID@@@Z @ 0x69BEF804
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ @ 0x69BEEAE0 (-Dispatch@CReadingPaneUpdateWorkItem@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CReadingPaneModuleInner::_SetCurrentCLSID(CReadingPaneModuleInner *this, const struct _GUID *a2)
{
  char *v3; // edi

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    v3 = (char *)this + 192;
    *(_DWORD *)v3 = a2->Data1;
    v3 += 4;
    *(_DWORD *)v3 = *(_DWORD *)&a2->Data2;
    *(_QWORD *)(v3 + 4) = *(_QWORD *)a2->Data4;
  }
}
