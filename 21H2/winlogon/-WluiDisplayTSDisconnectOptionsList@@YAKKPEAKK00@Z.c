/*
 * XREFs of ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x14009EB30
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140030A40 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x14009ECE8 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 */

unsigned int __fastcall WluiDisplayTSDisconnectOptionsList(
        unsigned int a1,
        unsigned int *a2,
        char a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  unsigned int v9; // ebp
  int v10; // esi
  unsigned int result; // eax
  __int64 v12; // rcx
  int v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  *a4 = 2;
  *v5 = -1;
  if ( !a1 || !a2 )
    return 13;
  v13 = 0;
  v9 = 1;
  v10 = a3 & 1;
  result = WluiDisplayTSDisconnectUI(a1, a2, v10, (unsigned int *)&a5, &v13);
  if ( !result )
  {
    v12 = (unsigned int)a5;
    if ( (unsigned int)a5 < a1 )
    {
      if ( v13 )
      {
        if ( v10 )
          v9 = 10;
      }
      *a4 = v9;
      *v5 = a2[v12];
    }
  }
  return result;
}
