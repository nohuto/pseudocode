/*
 * XREFs of FlRegisterTeredoPortChangeNotification @ 0x1C01A5890
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 */

__int64 __fastcall FlRegisterTeredoPortChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 232LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 112) = 2;
  return 0LL;
}
