/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x1C0020290
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C001FFA0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLocalOnlyFiltering(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 36) & 0x40000;
  if ( a2 )
  {
    if ( !(_DWORD)result )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x40000u);
  }
  else if ( (_DWORD)result )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFBFFFF);
  }
  return result;
}
