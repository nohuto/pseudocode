/*
 * XREFs of sub_1803E52E0 @ 0x1803E52E0
 * Callers:
 *     sub_1803E6F00 @ 0x1803E6F00 (sub_1803E6F00.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 */

__int64 __fastcall sub_1803E52E0(__int64 a1, const ITEMIDLIST *a2, _DWORD *a3)
{
  int v6; // edi
  int *v7; // rax
  int v8; // ebx
  __int64 v9; // rax

  v6 = -2147024809;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v7 = *(int **)(a1 + 88);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  while ( --v8 >= 0 )
  {
    v9 = sub_180049680(*(int **)(a1 + 88), v8);
    if ( v9 && ILIsEqual((LPCITEMIDLIST)(v9 + 8), a2) )
    {
      *a3 = v8;
      v6 = 0;
      break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( v6 < 0 )
    *a3 = -1;
  return (unsigned int)v6;
}
