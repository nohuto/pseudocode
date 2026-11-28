/*
 * XREFs of ?_ShouldUpdateTextFields@COperationStatusTile@@AAE_NXZ @ 0x69B2AE19
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330 (-RefreshStatusElements@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall COperationStatusTile::_ShouldUpdateTextFields(COperationStatusTile *this)
{
  ULONGLONG TickCount64; // rax
  char v3; // bl

  TickCount64 = GetTickCount64();
  v3 = 0;
  if ( *((_QWORD *)this + 37) < TickCount64 && TickCount64 - *((_QWORD *)this + 37) >= 0xFA )
  {
    v3 = 1;
    *((_QWORD *)this + 37) = TickCount64;
  }
  return v3;
}
