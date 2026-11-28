/*
 * XREFs of EnumHashItems @ 0x1801D532C
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AC550 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     DestroyHashItemTableCallback @ 0x1801D525C (DestroyHashItemTableCallback.c)
 * Callees:
 *     _DeleteHashItem @ 0x1801D5450 (_DeleteHashItem.c)
 */

void __fastcall EnumHashItems(_DWORD **a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rdi
  int v6; // esi
  __int64 **v7; // r14
  __int64 *v8; // rdx
  __int64 *v9; // rbx

  EnterCriticalSection(&g_csHashTable);
  if ( a1 )
    v5 = *a1;
  else
    v5 = 0LL;
  if ( v5 || hMem && (v5 = *(_DWORD **)hMem) != 0LL )
  {
    v6 = 0;
    if ( (int)*v5 > 0 )
    {
      v7 = (__int64 **)(v5 + 6);
      do
      {
        v8 = *v7;
        if ( *v7 )
        {
          do
          {
            v9 = (__int64 *)*v8;
            DeleteHashItem(a1, (char *)v8 + 12, *((unsigned __int16 *)v8 + 4), a3);
            v8 = v9;
          }
          while ( v9 );
        }
        ++v6;
        ++v7;
      }
      while ( v6 < *v5 );
    }
  }
  LeaveCriticalSection(&g_csHashTable);
}
