/*
 * XREFs of _lambda_d94d7421075f2a6d282f400e97231fd8_::operator() @ 0x10246664
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d94d7421075f2a6d282f400e97231fd8___::Run @ 0x10247560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d94d7421075f2a6d282f400e97231fd8___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __thiscall lambda_d94d7421075f2a6d282f400e97231fd8_::operator()(int this)
{
  char v2; // al

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(
      24,
      (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  }
  if ( WaitForSingleObject(*(HANDLE *)(this + 8), 0x1388u)
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(
      25,
      (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  }
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 4) + 20))(
         *(_DWORD *)(**(_DWORD **)(this + 4) + 20),
         *(_DWORD *)(this + 4));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      26,
      (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v2);
  }
  return 0;
}
