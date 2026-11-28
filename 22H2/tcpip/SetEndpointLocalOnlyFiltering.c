/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x1C007BE40
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007B460 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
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
