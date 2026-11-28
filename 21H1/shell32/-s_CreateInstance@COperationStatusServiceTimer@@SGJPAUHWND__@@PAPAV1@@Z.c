/*
 * XREFs of ?s_CreateInstance@COperationStatusServiceTimer@@SGJPAUHWND__@@PAPAV1@@Z @ 0x69B2CF37
 * Callers:
 *     ?_EnsureUpdateTimer@COperationStatusService@@AAEJXZ @ 0x69B24C95 (-_EnsureUpdateTimer@COperationStatusService@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall COperationStatusServiceTimer::s_CreateInstance(HWND a1, _DWORD *a2)
{
  int v4; // ebx
  _DWORD *v5; // eax

  v4 = 0;
  *a2 = 0;
  if ( !a1 || !IsWindow(a1) )
    return -2147024809;
  v5 = operator new(0xCu);
  if ( v5 )
  {
    *v5 = a1;
    v5[1] = 0;
    *((_WORD *)v5 + 4) = 1;
    *((_BYTE *)v5 + 10) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  *a2 = v5;
  return v4;
}
