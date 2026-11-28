/*
 * XREFs of _McGenEventTracingUnregister2@4 @ 0x6995E0D5
 * Callers:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x6995E0D0 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

ULONG __usercall McGenEventTracingUnregister2@<eax>(int a1@<esi>)
{
  ULONG v1; // esi
  ULONG result; // eax
  size_t v3; // [esp-Ch] [ebp-Ch]

  if ( !McGenTracingSupportInit || !Microsoft_Windows_Deplorch_Context )
    return 0;
  HIDWORD(v3) = a1;
  if ( McGenPreVista )
  {
    v1 = UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
    dword_69D41E48 = 0;
    byte_69D41E50 = 0;
    dword_69D41E30 = 0;
    dword_69D41E34 = 0;
    if ( word_69D41E52 )
    {
      LODWORD(v3) = 4 * (((unsigned __int16)word_69D41E52 - 1) / 32) + 4;
      memset(off_69D41E54, 0, v3);
    }
  }
  else
  {
    v1 = PfnEventUnregister(
           PfnEventUnregister,
           Microsoft_Windows_Deplorch_Context,
           HIDWORD(Microsoft_Windows_Deplorch_Context));
  }
  result = v1;
  Microsoft_Windows_Deplorch_Context = 0LL;
  return result;
}
