/*
 * XREFs of ?GetTimeUsed@COperationStatusTileProgressTimer@@QAEJPA_K0@Z @ 0x69B1DA4A
 * Callers:
 *     ?GetTimeUsed@COperationStatusTile@@UAGJPA_K0@Z @ 0x69B1DA30 (-GetTimeUsed@COperationStatusTile@@UAGJPA_K0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall COperationStatusTileProgressTimer::GetTimeUsed(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3)
{
  *a2 = 0LL;
  *a3 = *((_QWORD *)this + 17);
  *a2 = GetTickCount64() - *((_QWORD *)this + 18) - *((_QWORD *)this + 4);
  return 0;
}
