/*
 * XREFs of FlDeleteInterfaceComplete @ 0x1C0001FF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyClientInterface @ 0x1C0002038 (FlpDestroyClientInterface.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 */

__int64 __fastcall FlDeleteInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyClientInterface((PVOID)v1);
  return result;
}
